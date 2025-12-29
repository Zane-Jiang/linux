#undef TRACE_SYSTEM
#define TRACE_SYSTEM pebs

#if !defined(_TRACE_PEBS_H) || defined(TRACE_HEADER_MULTI_READ)
#define _TRACE_PEBS_H

#include <linux/tracepoint.h>

TRACE_EVENT(pebs,
		TP_PROTO(u64 ip, u64 dla, u64 tsc),
		TP_ARGS(ip, dla, tsc),
		TP_STRUCT__entry(
			__field(u64, ip)
			__field(u64, dla)
			__field(u64, tsc)
			),
		TP_fast_assign(
			__entry->ip = ip;
			__entry->dla = dla;
			__entry->tsc = tsc;
			),
		TP_printk("ip: %llx, dla: %llx, tsc: %llx",
			__entry->ip,
			__entry->dla,
			__entry->tsc
			)
	   );

#endif

#include <trace/define_trace.h>
