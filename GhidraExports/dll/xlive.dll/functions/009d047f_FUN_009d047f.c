// FUN_009d047f at 009d047f

void __fastcall FUN_009d047f(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
  uVar1 = FUN_009386f7(uVar2);
  iVar3 = FUN_00938621(uVar1);
  uVar2 = DAT_00abe9e8;
  if (((iVar3 != *(int *)(param_1 + 0xc)) &&
      (uVar2 = DAT_00abe9ec, iVar3 != *(int *)(param_1 + 0x10))) &&
     (uVar2 = DAT_00abe9f0, iVar3 != *(int *)(param_1 + 0x14))) {
    uVar2 = DAT_00abe9e4;
  }
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return;
}

