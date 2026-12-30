// FUN_004f3e8f at 004f3e8f

bool __fastcall FUN_004f3e8f(int param_1)

{
  bool bVar1;
  int in_EAX;
  int iVar2;
  undefined3 extraout_var;
  
  iVar2 = __stricmp(*(char **)(param_1 + 8),*(char **)(in_EAX + 8));
  if (((iVar2 == 0) &&
      (iVar2 = __stricmp(*(char **)(param_1 + 0xc),*(char **)(in_EAX + 0xc)), iVar2 == 0)) &&
     (iVar2 = __stricmp(*(char **)(param_1 + 0x10),*(char **)(in_EAX + 0x10)), iVar2 == 0)) {
    bVar1 = FUN_00673730();
    return CONCAT31(extraout_var,bVar1) != 0;
  }
  return true;
}

