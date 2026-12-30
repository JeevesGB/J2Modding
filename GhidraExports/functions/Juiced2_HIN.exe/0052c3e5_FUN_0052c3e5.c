// FUN_0052c3e5 at 0052c3e5

int __fastcall FUN_0052c3e5(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *extraout_EDX_01;
  int iVar5;
  
  *param_2 = *param_2 + 2;
  iVar5 = 0;
  uVar3 = FUN_0052c3ac();
  piVar2 = extraout_EDX;
  while (uVar3 < 0x10) {
    iVar1 = *piVar2;
    iVar4 = FUN_0052c3ac();
    iVar5 = iVar5 * 0x10 + iVar4;
    *extraout_EDX_00 = iVar1 + 1;
    uVar3 = FUN_0052c3ac();
    piVar2 = extraout_EDX_01;
  }
  if (*(char *)*piVar2 != '\0') {
    *piVar2 = (int)((char *)*piVar2 + 1);
  }
  return iVar5;
}

