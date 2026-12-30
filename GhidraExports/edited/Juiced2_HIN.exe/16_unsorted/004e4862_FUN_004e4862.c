// FUN_004e4862 at 004e4862

undefined4 __fastcall FUN_004e4862(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_0056a1a0("menu",0);
  if (iVar2 != 0) {
    FUN_00558c20(iVar2,1);
  }
  iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (iVar2 != 0) {
    FUN_0056f0c0();
  }
  puVar1 = (undefined4 *)
           (*(int *)(iVar2 + 0x1a58 +
                    (uint)(*(uint *)(iVar2 + 0x1a60) < *(uint *)(iVar2 + 0x1a64)) * 4) * 0x84 + 100
           + iVar2);
  *(undefined4 *)(param_1 + 0xc) = *puVar1;
  *(undefined4 *)(param_1 + 0x10) = puVar1[1];
  *(undefined4 *)(param_1 + 0x14) = puVar1[2];
  *(undefined4 *)(param_1 + 0x18) = puVar1[3];
  if (iVar2 != 0) {
    FUN_0056f0d0();
  }
  return 1;
}

