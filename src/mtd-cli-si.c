/* SPDX-License-Identifier: GPL-2.0 */

/*
 * mtd-cli-seb.c - Make Tax Digital - Supplementary Information
 *
 * Copyright (C) 2026		Andrew Clayton <ac@sigsegv.uk>
 */

#include <stdbool.h>

#include <libmtdac/mtd.h>

#include "mtd-cli.h"

#define API	si

#define API_NAME "Supplementary Information"
#define CMDS \
"update get delete"

static const struct endpoint endpoints[] = {
	{
		.name		= "update",
		.api_ep		= MTD_API_EP_SI_AMEND,
		.nr_req_args	= 2,
		.file_data	= true,
		.args		= "<file> taxYear"
	}, {
		.name		= "get",
		.api_ep		= MTD_API_EP_SI_GET,
		.nr_req_args	= 1,
		.args		= "taxYear"
	}, {
		.name		= "delete",
		.api_ep		= MTD_API_EP_SI_DELETE,
		.nr_req_args	= 1,
		.args		= "taxYear"
	},

	{ }
};

const struct _endpoint ENDPOINT = {
	.endpoints = endpoints,
	.api_name = API_NAME,
	.cmds = CMDS
};
