// FUN_004400a0 at 004400a0

undefined4 __fastcall FUN_004400a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 0x48);
  *(undefined4 **)(param_1 + 0xcc) = puVar2;
  puVar3 = (undefined4 *)(param_1 + 0xc);
  for (iVar1 = 0x30; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = FUN_0056a1a0("SONGS",0);
  if (iVar1 != 0) {
    FUN_00554130(iVar1);
    FUN_00554560(iVar1,0,"SONG1");
    FUN_00554560(iVar1,0,"SONG2");
    FUN_00554560(iVar1,0,"SONG3");
  }
  return 1;
}

