/*
 * SPDX-License-Identifier: GPL-3.0-or-later
 * Copyright (C) 2026 Duchees <247643257+Duchees@users.noreply.github.com>
 *
 * This file is part of ancc.
 *
 * ancc is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * ancc is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with ancc. If not, see <https://www.gnu.org/licenses/>.
 */

#include "status.h"

#include <stdio.h>
#include <string.h>

#define ANCC_VERSION_STRING "0.1.0-alpha"

static void print_usage(void) {
    printf("Usage: ancc [options] file...\n");
}

static enum ancc_status parse_args(int argc, char *argv[]) {
    int i;

    if (argc < 2) {
        print_usage();
        return ANCC_ERROR;
    }

    for (i = 1; i < argc; ++i) {
        if (strcmp(argv[i], "-h") == 0 || strcmp(argv[i], "--help") == 0) {
            print_usage();
            printf("\nOptions:\n");
            printf("  -V, --version    Print version information and exit\n");
            printf("  -h, --help       Print this help message and exit\n");
            return ANCC_EXIT_OK;
        }

        if (strcmp(argv[i], "-V") == 0 || strcmp(argv[i], "--version") == 0) {
            printf("ancc version %s (ANCC)\n", ANCC_VERSION_STRING);
            return ANCC_EXIT_OK;
        }
    }

    return ANCC_OK;
}

int main(int argc, char *argv[]) {
    enum ancc_status result = parse_args(argc, argv);
    if (result == ANCC_ERROR) {
        return 1;
    }

    if (result == ANCC_EXIT_OK) {
        return 0;
    }

    return 0;
}