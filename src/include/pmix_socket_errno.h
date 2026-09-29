/*
 * Copyright (c) 2004-2005 The Trustees of Indiana University and Indiana
 *                         University Research and Technology
 *                         Corporation.  All rights reserved.
 * Copyright (c) 2004-2005 The University of Tennessee and The University
 *                         of Tennessee Research Foundation.  All rights
 *                         reserved.
 * Copyright (c) 2004-2005 High Performance Computing Center Stuttgart,
 *                         University of Stuttgart.  All rights reserved.
 * Copyright (c) 2004-2005 The Regents of the University of California.
 *                         All rights reserved.
 * Copyright (c) 2015      Intel, Inc. All rights reserved.
 * $COPYRIGHT$
 *
 * Additional copyrights may follow
 *
 * $HEADER$
 */
#ifndef PMIX_GET_SOCKET_ERROR_H
#define PMIX_GET_SOCKET_ERROR_H

#include <errno.h>

#ifdef _WIN32
/* Winsock does not report errors through errno. The Windows compat
 * layer linked into every PMIx binary (pmix_win32compat) maps
 * WSAGetLastError() onto the corresponding POSIX errno value; every
 * pmix_socket_errno test in the transport code expects those POSIX
 * values regardless of which socket call produced the failure. */
int opal_win32_socket_errno(void);
#    define pmix_socket_errno opal_win32_socket_errno()
#else
#    define pmix_socket_errno errno
#endif

#endif /* PMIX_GET_ERROR_H */
