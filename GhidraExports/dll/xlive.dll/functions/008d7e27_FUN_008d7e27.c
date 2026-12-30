// FUN_008d7e27 at 008d7e27

void __thiscall FUN_008d7e27(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  puVar1 = (uint *)(iVar4 + 0x10);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + param_2;
  piVar2 = (int *)(iVar4 + 0x14);
  *piVar2 = *piVar2 + param_3 + (uint)CARRY4(uVar3,param_2);
  return;
}

