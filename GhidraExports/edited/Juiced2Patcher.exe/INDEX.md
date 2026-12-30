# Juiced2Patcher.exe functions, grouped by purpose

Folders run roughly from the patcher itself, to startup, exit and support code.
Grouping is by function name and a partial reading of the code, so treat it as a guide.
Only 01 is application code as far as examined; 02 to 08 are Visual C++ runtime.


## 01_patcher_code (1)

- 00401000_FUN_00401000

## 02_program_startup (20)

- 004014f7_entry
- 00401341____tmainCRTStartup
- 00401300_check_managed_app
- 004018e4___cinit
- 00401851___initterm_e
- 00401839_FUN_00401839
- 00401a98___init_pointers
- 00401e1c___setenvp
- 00401ef7_parse_cmdline
- 0040208f___setargv
- 00402148____crtGetEnvironmentStringsA
- 0040227d___ioinit
- 004024bd___RTC_Initialize
- 00401871___get_osplatform
- 004018a8___get_winmajor
- 004031c1___initp_misc_cfltcvt_tab
- 004031e0___ValidateImageBase
- 00403210___FindPESection
- 00403260___IsNonwritableInCurrentImage
- 0040331b___initp_misc_winsig

## 03_exit_and_cleanup (14)

- 00401976_FUN_00401976
- 00401a43_FUN_00401a43
- 00401a58__exit
- 00401a69___exit
- 00401a7a___cexit
- 00401a89_FUN_00401a89
- 00401812____crtExitProcess
- 004017ec_FUN_004017ec
- 00401827_FUN_00401827
- 00401830_FUN_00401830
- 004031a9_FUN_004031a9
- 00403173___onexit
- 004031af__atexit
- 0040308b_FUN_0040308b

## 04_errors_and_exceptions (43)

- 004011f7___security_check_cookie
- 00401501____report_gsfailure
- 00402d76____security_init_cookie
- 004012dc_fast_error_exit
- 0040160f___invoke_watson
- 0040170b_FUN_0040170b
- 00401605_FUN_00401605
- 0040172f_FUN_0040172f
- 0040176a_FUN_0040176a
- 0040177d_FUN_0040177d
- 004017c8___amsg_exit
- 00401ae4_FUN_00401ae4
- 00401c84___FF_MSGBANNER
- 00401cbd_FUN_00401cbd
- 00401cbe_FUN_00401cbe
- 00402b78___SEH_prolog4
- 00402bbd___SEH_epilog4
- 00402be0___except_handler4
- 00402e0a_FUN_00402e0a
- 00402e9a_FUN_00402e9a
- 00402ed3___initp_eh_hooks
- 00403334_siglookup
- 00403368____get_sigabrt
- 00403375__raise
- 00403525_FUN_00403525
- 0040352f_FUN_0040352f
- 00403539_FUN_00403539
- 00403618_FUN_00403618
- 00403644_FUN_00403644
- 0040394b___set_error_mode
- 004054a0___local_unwind4
- 00405576_FUN_00405576
- 00405592__EH4_CallFilterFunc
- 004055a9__EH4_TransferToHandler
- 004055c2__EH4_GlobalUnwind
- 004055dc__EH4_LocalUnwind
- 004056ed__abort
- 00406a98___global_unwind2
- 00406afd___local_unwind2
- 00406bad___NLG_Notify
- 00406bcc_FUN_00406bcc
- 00406bcf_FUN_00406bcf
- 0040745e_KERNEL32.DLL__RtlUnwind

## 05_threads_locks_and_pointers (30)

- 00402505_FUN_00402505
- 00402571_FUN_00402571
- 004025df___encoded_null
- 004025e8_FUN_004025e8
- 0040265f_FUN_0040265f
- 00402691___mtterm
- 004026ce_FUN_004026ce
- 00402784_FUN_00402784
- 0040278d_FUN_0040278d
- 00402804___getptd
- 00402928_FUN_00402928
- 00402934_FUN_00402934
- 0040293d___mtinit
- 00402ee4___mtinitlocks
- 00402f2d___mtdeletelocks
- 00402f82_FUN_00402f82
- 00402f97___mtinitlocknum
- 00403051_FUN_00403051
- 0040305a___lock
- 004034e9_FUN_004034e9
- 00403543____crtInitCritSecNoSpinCount_8
- 00403553____crtInitCritSecAndSpinCount
- 004039e7_FUN_004039e7
- 00403d9b_FUN_00403d9b
- 004041da_FUN_004041da
- 00404992_FUN_00404992
- 0040587a_FUN_0040587a
- 004058ed_FUN_004058ed
- 00405ab5_FUN_00405ab5
- 00405c1b_FUN_00405c1b

## 06_memory_heap (24)

- 00402ac1____heap_select
- 00402b1c___heap_init
- 00403622___callnewh
- 00403991__free
- 00403a1f___malloc_crt
- 00403a5f___calloc_crt
- 00403aa7___realloc_crt
- 0040499e____sbh_heap_init
- 004049e6_thunk_FUN_00404a0a
- 00404a0a_FUN_00404a0a
- 00404a11____sbh_free_block
- 00404d25____sbh_alloc_new_region
- 00404dd5____sbh_alloc_new_group
- 00404edb____sbh_resize_block
- 004051ba____sbh_alloc_block
- 004057e0___msize
- 0040588c___freea
- 004058a7__V6_HeapAlloc
- 004058f6__malloc
- 004059b9___calloc_impl
- 00405ad7__realloc
- 00406d50___alloca_probe_16
- 00406d66___alloca_probe_8
- 00406fc0___alloca_probe

## 07_strings_and_memory_copying (18)

- 00401206__strcat_s
- 00401277__strcpy_s
- 00402e20__memset
- 00403801__strncpy_s
- 004038c0__strlen
- 004042a0__memcpy
- 00404610__strcmp
- 004055f3_fastzero_I
- 0040564a___VEC_memzero
- 004062cf_FUN_004062cf
- 00406356___VEC_memcpy
- 004066a0__strcspn
- 004066f0__strpbrk
- 00406730__memmove
- 00406fab__atol
- 00406feb_strtoxl
- 00407216__strtol
- 00407240____ascii_strnicmp

## 08_language_and_text_encoding (28)

- 00403af2_FUN_00403af2
- 00403b21_setSBCS
- 00403b76_setSBUpLow
- 00403d00____updatetmbcinfo
- 00403da4__LocaleUpdate___LocaleUpdate
- 00403e26_getSystemCP
- 00403ea0_FUN_00403ea0
- 00404079___setmbcp
- 00404213____initmbctable
- 00404231_x_ismbbtype_l
- 00404282___ismbblead
- 00404698____freetlocinfo
- 004047d8____addlocaleref
- 0040485e____removelocaleref
- 004048ea___updatetlocinfoEx_nolock
- 00404928____updatetlocinfo
- 00405cf2___crtLCMapStringA_stat
- 00406094____crtLCMapStringA
- 004060d7___crtGetStringTypeA_stat
- 0040628f____crtGetStringTypeA
- 00406439____free_lc_time
- 004065c9____free_lconv_num
- 00406609____free_lconv_mon
- 00406c1f___get_sse2_info
- 00406c8c___isctype_l
- 00406d7c____ansicp
- 00406dc3____convertcp
- 00406f75___isleadbyte_l
