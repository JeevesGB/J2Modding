// type_info::~type_info at 00b7435d

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 2003 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR_LAB_0040d720;
  __lock(0xe);
  if (*(void **)(this + 4) != (void *)0x0) {
    _free(*(void **)(this + 4));
  }
  FUN_00b7439a();
  return;
}

