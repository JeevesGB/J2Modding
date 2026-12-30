// FUN_00992918 at 00992918

undefined4 __fastcall FUN_00992918(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 0x7c) < 0) || (1 < *(int *)(param_1 + 0x7c))) {
    uVar2 = 0x80155206;
  }
  else {
    if ((*(byte *)(param_1 + 0x58) & 4) != 0) {
      FUN_00991357(1,1,1);
      FUN_0098feba(0x800b,param_1 + 0x78);
    }
    if (((*(byte *)(param_1 + 0x58) & 0x10) == 0) || (*(int *)(param_1 + 0x7c) == 1)) {
      *(undefined4 *)(param_1 + 0x7c) = 2;
      FUN_00991afe();
      uVar1 = *(uint *)(param_1 + 0x58);
      if (((uVar1 & 1) != 0) && (((uVar1 & 8) != 0 && ((uVar1 & 0x410) != 0)))) {
        *(undefined1 *)(param_1 + 0x80) = 1;
      }
      if (*(int *)(param_1 + 0x74) == 0) {
        FUN_00991baa(0);
      }
    }
    else {
      uVar2 = 0x8015520c;
    }
  }
  return uVar2;
}

