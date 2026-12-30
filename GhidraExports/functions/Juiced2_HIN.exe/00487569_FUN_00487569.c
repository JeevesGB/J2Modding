// FUN_00487569 at 00487569

void __fastcall FUN_00487569(int param_1)

{
  bool bVar1;
  int in_EAX;
  int *piVar2;
  undefined3 extraout_var;
  uint uVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar4;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  
  *(undefined4 *)(in_EAX + 0x194) = 0;
  *(undefined4 *)(in_EAX + 0x198) = 0;
  *(undefined4 *)(in_EAX + 0x19c) = 0;
  piVar2 = FUN_00414bc8(param_1);
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    if ((*(int *)(in_EAX + 0x1d0) == 0) || (*(uint *)(in_EAX + 0x1cc) < 0x1f)) {
      FUN_00491c12(*(undefined4 **)(iVar4 + 0x14),(undefined4 *)(*(int *)(iVar4 + 8) + 0x60));
      iVar4 = extraout_ECX_02;
    }
    else {
      FUN_00418f85();
      uVar3 = *(uint *)(*piVar2 + 0xc);
      bVar1 = FUN_0048fdde(*piVar2,uVar3);
      iVar4 = extraout_ECX;
      if (CONCAT31(extraout_var,bVar1) == 0) {
        uVar3 = CONCAT31(extraout_var,uVar3 == 0);
        piVar2 = FUN_004046d7(uVar3);
        iVar4 = extraout_ECX_00;
        if (*piVar2 != 0) {
          FUN_004858c5(uVar3);
          iVar4 = extraout_ECX_01;
        }
      }
      *(undefined4 *)(in_EAX + 0x1cc) = 0;
    }
    FUN_004870e9(iVar4);
    FUN_0048749a(extraout_ECX_03);
    FUN_00486d74(extraout_ECX_04);
  }
  return;
}

