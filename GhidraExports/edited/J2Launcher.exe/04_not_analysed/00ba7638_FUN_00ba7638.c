// FUN_00ba7638 at 00ba7638

int __fastcall
FUN_00ba7638(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  int iVar2;
  undefined3 uStack00000010;
  undefined1 uStack00000013;
  
  uStack00000010 = (undefined3)param_2;
  uStack00000013 = (undefined1)((uint)param_2 >> 0x18);
  uVar1 = *(uint *)(param_2 + 0x10) >> 3 & 0x3f;
  *(undefined1 *)(param_2 + uVar1 + 0x15) = 0x80;
  if (0x3f - uVar1 < 8) {
    FUN_00baa0e8();
    FUN_00ba7758();
    FUN_00baa0e8();
  }
  else {
    FUN_00baa0e8();
  }
  *(undefined4 *)(stack0x0000000f + 0x4f) = *(undefined4 *)(stack0x0000000f + 0x10);
  *(undefined4 *)(stack0x0000000f + 0x53) = *(undefined4 *)(stack0x0000000f + 0x14);
  FUN_00ba7758();
  FUN_00bab7d8();
  iVar2 = FUN_00baa0e8();
  return iVar2 + -1;
}

