// CallCatchBlock at 005da9f0

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
   
   Library: Visual Studio 2003 Release */

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  int iVar1;
  void *in_ECX;
  FrameInfo local_54 [8];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  FrameInfo *local_40;
  undefined4 local_3c;
  void *local_24;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00c6c8c8;
  uStack_c = 0x5da9fc;
  local_4c = 0;
  local_3c = *(undefined4 *)(param_2 + -4);
  local_40 = _CreateFrameInfo(local_54,*(void **)(param_1 + 0x18));
  iVar1 = FUN_005db121();
  local_44 = *(undefined4 *)(iVar1 + 0x7c);
  iVar1 = FUN_005db121();
  local_48 = *(undefined4 *)(iVar1 + 0x80);
  iVar1 = FUN_005db121();
  *(EHExceptionRecord **)(iVar1 + 0x7c) = param_1;
  iVar1 = FUN_005db121();
  *(_CONTEXT **)(iVar1 + 0x80) = param_3;
  local_8 = (undefined *)0x1;
  local_24 = _CallCatchBlock2(param_2,param_4,in_ECX,(int)param_5,param_6);
  local_8 = (undefined *)0xffffffff;
  FUN_005dab45();
  return local_24;
}

