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

#include "cli.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void print_usage(FILE *out) {
    fprintf(out, "Usage: ancc [options] file...\n");
}

void ancc_cli_parse_args(int argc, char *argv[]) {
    int i;

    if (argc < 2) {
        print_usage(stderr);
        exit(EXIT_FAILURE);
    }

    for (i = 1; i < argc; ++i) {
        if (strcmp(argv[i], "-h") == 0 || strcmp(argv[i], "--help") == 0) {
            print_usage(stdout);
            printf("\nOptions:\n");
            printf("  -V, --version    Print version information and exit\n");
            printf("  -h, --help       Print this help message and exit\n");
            exit(EXIT_SUCCESS);
        }

        if (strcmp(argv[i], "-V") == 0 || strcmp(argv[i], "--version") == 0) {
            printf("ancc version %s (ANCC)\n", ANCC_VERSION_STRING);
            exit(EXIT_SUCCESS);
        }

        if (argv[i][0] == '-') {
            fprintf(stderr, "Error: unexpected option %s\n", argv[i]);
            exit(EXIT_FAILURE);
        }
    }
}