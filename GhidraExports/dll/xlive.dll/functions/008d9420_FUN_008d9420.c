// FUN_008d9420 at 008d9420

void __fastcall FUN_008d9420(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = *(undefined4 *)(iVar1 + 0x48);
  if ((*(byte *)(iVar1 + 0xc) & 2) == 0) {
    uVar3 = 0;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    if (*(int *)(param_1 + 0x30) < 0) {
      uVar3 = 0x65b;
    }
    FUN_00538718(uVar2,uVar3,*(int *)(param_1 + 0x30),*(undefined4 *)(iVar1 + 0x30));
  }
  return;
}

