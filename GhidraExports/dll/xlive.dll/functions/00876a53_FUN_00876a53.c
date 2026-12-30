// FUN_00876a53 at 00876a53

int __fastcall FUN_00876a53(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_0053bf9c(*(undefined4 *)(param_1 + 0x58));
  iVar1 = DAT_00a78ff4;
  if (iVar2 != 2) {
    *(undefined4 *)(DAT_00a78ff4 + 0x78) = 0;
    *(undefined4 *)(iVar1 + 0x74) = 1;
    return 0;
  }
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = FUN_00876499(0x51);
  iVar2 = FUN_00508629(0x10,*(undefined4 *)(param_1 + 0x58),1,uVar3,uVar4,uVar5);
  iVar1 = DAT_00a78ff4;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  *(undefined4 *)(DAT_00a78ff4 + 0x74) = 1;
  *(int *)(iVar1 + 0x78) = iVar2;
  return iVar2;
}

