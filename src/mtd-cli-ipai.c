/* SPDX-License-Identifier: GPL-2.0 */

/*
 * mtd-cli-seb.c - Make Tax Digital - Individuals Partner Income
 *
 * Copyright (C) 2026		Andrew Clayton <ac@sigsegv.uk>
 */

#include <stdbool.h>

#include <libmtdac/mtd.h>

#include "mtd-cli.h"

#define API	ipai

#define API_NAME "Individuals Partner Income"
#define CMDS \
"list update get delete"

static const struct endpoint endpoints[] = {
	{
		.name		= "list",
		.api_ep		= MTD_API_EP_IPAI_LIST,
		.nr_req_args	= 1,
		.args		= "taxYear"
	}, {
		.name		= "update",
		.api_ep		= MTD_API_EP_IPAI_AMEND,
		.nr_req_args	= 2,
		.file_data	= true,
		.args		= "<file> taxYear"
	}, {
		.name		= "get",
		.api_ep		= MTD_API_EP_IPAI_GET,
		.nr_req_args	= 2,
		.args		= "taxYear partnershipUtr"
	}, {
		.name		= "delete",
		.api_ep		= MTD_API_EP_IPAI_DELETE,
		.nr_req_args	= 2,
		.args		= "taxYear partnershipUtr"
	},

	{ }
};

const struct _endpoint ENDPOINT = {
	.endpoints = endpoints,
	.api_name = API_NAME,
	.cmds = CMDS
};
