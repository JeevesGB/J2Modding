// FUN_00478241 at 00478241

void __thiscall FUN_00478241(void *this,int param_1)

{
  int in_EAX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(in_EAX + 0x114);
  iVar3 = param_1;
  if (iVar2 != 0) {
    FUN_0042a26d();
  }
  FUN_00477e77(this,iVar2,iVar3);
  iVar2 = *(int *)(in_EAX + 0x11c);
  uVar1 = extraout_ECX;
  iVar3 = param_1;
  if (iVar2 != 0) {
    FUN_0042a26d();
  }
  FUN_00477e77(uVar1,iVar2,iVar3);
  iVar2 = *(int *)(in_EAX + 0x124);
  uVar1 = extraout_ECX_00;
  iVar3 = param_1;
  if (iVar2 != 0) {
    FUN_0042a26d();
  }
  FUN_00477e77(uVar1,iVar2,iVar3);
  iVar2 = *(int *)(in_EAX + 300);
  uVar1 = extraout_ECX_01;
  iVar3 = param_1;
  if (iVar2 != 0) {
    FUN_0042a26d();
  }
  FUN_00477e77(uVar1,iVar2,iVar3);
  iVar2 = *(int *)(in_EAX + 0x104);
  uVar1 = extraout_ECX_02;
  iVar3 = param_1;
  if (iVar2 != 0) {
    FUN_0042a26d();
  }
  FUN_00477e77(uVar1,iVar2,iVar3);
  iVar2 = *(int *)(in_EAX + 0x10c);
  uVar1 = extraout_ECX_03;
  if (iVar2 != 0) {
    FUN_0042a26d();
  }
  FUN_00477e77(uVar1,iVar2,param_1);
  return;
}

