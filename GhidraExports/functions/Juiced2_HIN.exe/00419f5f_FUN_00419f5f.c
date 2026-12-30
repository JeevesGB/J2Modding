// FUN_00419f5f at 00419f5f

void __thiscall FUN_00419f5f(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *extraout_ECX;
  
  iVar1 = DAT_007a08e8;
  iVar3 = *(int *)(DAT_007a08e8 + 0x48);
  piVar2 = (int *)0x0;
  if (*(int *)(iVar3 + 0x28) != 0) {
    piVar2 = (int *)FUN_0041c36f(this,0);
    this = extraout_ECX;
  }
  if (param_1 == piVar2) {
    iVar3 = *(int *)(*(int *)(iVar1 + 0x370) + 0x6c + *(int *)(DAT_007992a8 + 0x1c) * 8);
  }
  else {
    piVar2 = (int *)0x0;
    if (*(int *)(iVar3 + 0x28) != 0) {
      piVar2 = (int *)FUN_0041c36f(this,1);
    }
    if (param_1 != piVar2) {
      param_1[0xd] = 0;
      goto LAB_00419fc3;
    }
    iVar3 = *(int *)(*(int *)(iVar1 + 0x370) + 0x70 + *(int *)(DAT_007992a8 + 0x1c) * 8);
  }
  param_1[0xd] = iVar3;
LAB_00419fc3:
  if (*(int *)(iVar1 + 0x41c) != 0xb) {
    FUN_00419819(param_1,param_1[0xd]);
    FUN_004128ee(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c + *param_1 * 8));
  }
  return;
}

