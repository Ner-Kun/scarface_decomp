"""Flask API server for the Scarface decomp portal (local only).

Same routes and behavior as portal/decomp_portal_server.py (the stdlib
ThreadingHTTPServer monolith), served through Flask + waitress so one codebase
rides on Windows and Linux. The old server stays until parity is signed off;
this package reuses its Handler logic through a thin adapter instead of
forking it.
"""

from .app import FlaskHandler, create_app, init_portal

__all__ = ["FlaskHandler", "create_app", "init_portal"]
