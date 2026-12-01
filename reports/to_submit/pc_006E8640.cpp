// verify: python portal/verify.py reports/to_submit/pc_006E8640.cpp --va 0x006E8640 --bin pc --match 'sub_006E8640' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006E8640
// what: Unpacks data packed with Radical's LZ format (runs of bytes and copies from up to 4 KB back); stops at the output size, cutting the last copy if needed.
// how: twin
// unit: same source as xb 0x002CBE60 (sub_002CBE60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes, with the examiner's description of the format) (the xb match), carried over by port_twins.py

void __cdecl sub_006E8640(const unsigned char* input, unsigned int inputSize, unsigned char* output,
                          unsigned int outputSize, unsigned int fullSize)
{
    unsigned int count = 0;
    if (outputSize == fullSize)
    {
        while (count < outputSize)
        {
            unsigned int token = *input++;
            if (token > 15)
            {
                int length = token & 15;
                if (length == 0)
                {
                    length = 15;
                    while (*input == 0)
                    {
                        length += 255;
                        input++;
                    }
                    length += *input++;
                }
                int distance = (token >> 4) | (*input++ << 4);
                const unsigned char* source = output - distance;
                int quarter = length >> 2;
                length -= quarter << 2;
                do
                {
                    *output++ = *source++;
                    *output++ = *source++;
                    *output++ = *source++;
                    *output++ = *source++;
                    count += 4;
                } while (--quarter);
                while (length)
                {
                    *output++ = *source++;
                    count++;
                    length--;
                }
            }
            else
            {
                int run = token;
                if (run == 0)
                {
                    while (*input == 0)
                    {
                        run += 255;
                        input++;
                    }
                    run += *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    *output++ = *input++;
                    count += 15;
                }
                do
                {
                    *output++ = *input++;
                    count++;
                } while (--run);
            }
        }
    }
    else
    {
        while (count < outputSize)
        {
            unsigned int token = *input++;
            if (token > 15)
            {
                int length = token & 15;
                if (length == 0)
                {
                    length = 15;
                    while (*input == 0)
                    {
                        length += 255;
                        input++;
                    }
                    length += *input++;
                }
                int distance = (token >> 4) | (*input++ << 4);
                const unsigned char* source = output - distance;
                int left = outputSize - count;
                if (length > left)
                    length = left;
                while (length)
                {
                    *output++ = *source++;
                    count++;
                    length--;
                }
            }
            else
            {
                int run = token;
                if (run == 0)
                {
                    run = 15;
                    while (*input == 0)
                    {
                        run += 255;
                        input++;
                    }
                    run += *input++;
                }
                int left = outputSize - count;
                if (run > left)
                    run = left;
                do
                {
                    *output++ = *input++;
                    count++;
                } while (--run);
            }
        }
    }
}
