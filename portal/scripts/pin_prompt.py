"""Asks for the person's PIN. On Windows each key shows as '*' so they can see they are typing (the usual
password prompt shows nothing at all); elsewhere, and when the input isn't a console, getpass as before."""

import getpass
import sys


def ask_pin(prompt: str = "Your PIN: ") -> str:
    if sys.platform != "win32" or not sys.stdin.isatty():
        return getpass.getpass(prompt)
    import msvcrt
    sys.stdout.write(prompt)
    sys.stdout.flush()
    typed = []
    while True:
        ch = msvcrt.getwch()
        if ch in ("\r", "\n"):
            sys.stdout.write("\n")
            return "".join(typed)
        if ch == "\x03":                              # Ctrl+C
            raise KeyboardInterrupt
        if ch == "\x08":                              # Backspace
            if typed:
                typed.pop()
                sys.stdout.write("\b \b")
        elif ch in ("\x00", "\xe0"):                  # an arrow or function key: two codes, both ignored
            msvcrt.getwch()
        elif ch.isprintable():
            typed.append(ch)
            sys.stdout.write("*")
        sys.stdout.flush()
