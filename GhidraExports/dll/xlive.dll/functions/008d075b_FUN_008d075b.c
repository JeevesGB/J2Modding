// FUN_008d075b at 008d075b

void __fastcall FUN_008d075b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_008d03ba();
  if ((-1 < iVar1) && (*(int *)(DAT_00a7b654 + 0x98) != 0)) {
    if (*(int *)(param_1 + 0x84) == 0) {
      iVar1 = FUN_008d0656(param_1 + 0x7c);
    }
    if (-1 < iVar1) {
      uVar4 = *(undefined4 *)(param_1 + 0x7c);
      uVar6 = 0x20000004;
      uVar5 = 0xf;
      uVar2 = FUN_0086b92a(2,7);
      uVar3 = FUN_0086b94c(0xc);
      iVar1 = FUN_009c839b(0,uVar3,uVar2,uVar4,uVar5,uVar6);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x78) = 1;
      }
    }
  }
  return;
}

