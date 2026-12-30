// FUN_008c692f at 008c692f

undefined4 __thiscall FUN_008c692f(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  piVar2 = (int *)(param_1 + 8);
  while ((((iVar1 = *piVar2, iVar1 == 0 || (*(int *)(iVar1 + 0x14) != 1)) ||
          (*(int *)(iVar1 + 0x10) != param_2)) ||
         ((*(int *)(iVar1 + 0x1e8) != param_3 || (*(int *)(iVar1 + 0x1ec) != param_4))))) {
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 1;
    if (3 < uVar3) {
      return 0;
    }
  }
  return *(undefined4 *)(param_1 + 8 + uVar3 * 4);
}

