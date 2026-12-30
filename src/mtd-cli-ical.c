/* SPDX-License-Identifier: GPL-2.0 */

/*
 * mtd-cli-ical.c - Make Tax Digital - Individual Calculations
 *
 * Copyright (C) 2020 - 2026	Andrew Clayton <ac@sigsegv.uk>
 */

#include <stdbool.h>

#include <libmtdac/mtd.h>

#include "mtd-cli.h"

#define API	ical

#define API_NAME "Individual Calculations"
#define CMDS \
"TAX Calculations\n\n"\
"list-calculations trigger-calculation get-calculation get-liability-summary\n\n"\
"Final Declaration\n\n"\
"final-declaration\n\n"\
"Provisional Figures Information\n\n"\
"pfi-get pfi-amend pfi-delete"

static const struct endpoint endpoints[] = {
	{
		.name		= "list-calculations",
		.api_ep		= MTD_API_EP_ICAL_LIST,
		.nr_req_args	= 1,
		.args		= "taxYear [calculationType=in-year|intent-to-finalise|intent-to-amend|final-declaration|confirm-amendment]"
	}, {
		.name		= "trigger-calculation",
		.api_ep		= MTD_API_EP_ICAL_TRIGGER,
		.nr_req_args	= 2,
		.args		= "taxYear calculationType"
	}, {
		.name		= "get-calculation",
		.api_ep		= MTD_API_EP_ICAL_GET,
		.nr_req_args	= 2,
		.args		= "taxYear calculationId"
	}, {
		.name		= "get-liability-summary",
		.api_ep		= MTD_API_EP_ICAL_GET_TLS,
		.nr_req_args	= 2,
		.args		= "taxYear calculationId"
	}, {
		.name		= "final-declaration",
		.api_ep		= MTD_API_EP_ICAL_FINAL_DECLARATION,
		.nr_req_args	= 3,
		.args		= "taxYear calculationId calculationType"
	}, {
		.name		= "pfi-get",
		.api_ep		= MTD_API_EP_ICAL_PFI_GET,
		.nr_req_args	= 1,
		.args		= "taxYear"
	}, {
		.name		= "pfi-amend",
		.api_ep		= MTD_API_EP_ICAL_PFI_AMEND,
		.nr_req_args	= 2,
		.file_data	= true,
		.args		= "<file> taxYear"
	}, {
		.name		= "pfi-delete",
		.api_ep		= MTD_API_EP_ICAL_PFI_DELETE,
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
