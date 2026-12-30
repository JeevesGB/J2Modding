// FUN_0090fd06 at 0090fd06

void __fastcall FUN_0090fd06(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  uVar4 = 0;
  local_8 = param_1;
  iVar2 = FUN_0090b9ab(0x15);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  local_8 = 0;
  iVar3 = FUN_0053d016(uVar1,0xf9,&local_8);
  if ((iVar3 == 0) && (local_8 != 0)) {
LAB_0090fd5a:
    uVar4 = 1;
  }
  else if (iVar2 == 1) {
    iVar3 = FUN_0053d016(uVar1,0xf8,&local_8);
    if ((iVar3 == 0) && (local_8 != 0)) goto LAB_0090fd5a;
  }
  iVar3 = FUN_0053d016(uVar1,0xf7,&local_8);
  if ((iVar3 != 0) || (local_8 == 0)) {
    if (iVar2 != 1) goto LAB_0090fd96;
    iVar2 = FUN_0053d016(uVar1,0xf6,&local_8);
    if ((iVar2 != 0) || (local_8 == 0)) goto LAB_0090fd96;
  }
  uVar4 = uVar4 | 2;
LAB_0090fd96:
  FUN_0090c91e(1,uVar4);
  return;
}

