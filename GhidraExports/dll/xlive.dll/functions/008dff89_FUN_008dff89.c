// FUN_008dff89 at 008dff89

undefined4 __thiscall
FUN_008dff89(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_8;
  
  puVar2 = param_5;
  local_8 = 0;
  *param_5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
  iVar1 = *(int *)(param_1 + 0x3f60 + param_2 * 4);
  if (iVar1 == 0) {
    local_8 = 0x4dd;
  }
  else {
    iVar3 = FUN_008dfafa(iVar1,param_3,param_4,&param_5);
    if ((iVar3 != 0) && (*(char *)(((uint)param_5 & 0xffff) * 0x10 + 0x41 + iVar1) == '\0')) {
      *puVar2 = 1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
  return local_8;
}

