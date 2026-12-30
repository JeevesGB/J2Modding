// FUN_0049cf32 at 0049cf32

void FUN_0049cf32(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  int unaff_EDI;
  
  iVar3 = param_1;
  *(undefined4 *)(unaff_EDI + 0x194) = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)(unaff_EDI + 0x198) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(unaff_EDI + 0x1c8) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined1 *)(unaff_EDI + 0x1cf) = *(undefined1 *)(param_1 + 0x1cf);
  *(undefined1 *)(unaff_EDI + 0x1ce) = *(undefined1 *)(param_1 + 0x1ce);
  *(undefined1 *)(unaff_EDI + 0x1cd) = *(undefined1 *)(param_1 + 0x1cd);
  *(undefined1 *)(unaff_EDI + 0x1cc) = *(undefined1 *)(param_1 + 0x1cc);
  *(ushort *)(unaff_EDI + 0x1f8) =
       *(ushort *)(unaff_EDI + 0x1f8) ^
       (*(byte *)(unaff_EDI + 0x1f8) ^ *(byte *)(param_1 + 0x1f8)) & 1;
  uVar4 = (byte)(*(byte *)(param_1 + 0x1f8) ^ (byte)*(ushort *)(unaff_EDI + 0x1f8)) & 2 ^
          *(ushort *)(unaff_EDI + 0x1f8);
  *(ushort *)(unaff_EDI + 0x1f8) = uVar4;
  *(ushort *)(unaff_EDI + 0x1f8) = (byte)(*(byte *)(param_1 + 0x1f8) ^ (byte)uVar4) & 4 ^ uVar4;
  *(undefined1 *)(unaff_EDI + 0x1d7) = *(undefined1 *)(param_1 + 0x1d7);
  *(undefined1 *)(unaff_EDI + 0x1d6) = *(undefined1 *)(param_1 + 0x1d6);
  *(undefined1 *)(unaff_EDI + 0x1d5) = *(undefined1 *)(param_1 + 0x1d5);
  *(undefined1 *)(unaff_EDI + 0x1d4) = *(undefined1 *)(param_1 + 0x1d4);
  *(undefined1 *)(unaff_EDI + 0x1db) = *(undefined1 *)(param_1 + 0x1db);
  *(undefined1 *)(unaff_EDI + 0x1da) = *(undefined1 *)(param_1 + 0x1da);
  *(undefined1 *)(unaff_EDI + 0x1d9) = *(undefined1 *)(param_1 + 0x1d9);
  *(undefined1 *)(unaff_EDI + 0x1d8) = *(undefined1 *)(param_1 + 0x1d8);
  *(undefined4 *)(unaff_EDI + 0x1dc) = *(undefined4 *)(param_1 + 0x1dc);
  *(undefined4 *)(unaff_EDI + 0x1e0) = *(undefined4 *)(param_1 + 0x1e0);
  *(undefined4 *)(unaff_EDI + 0x1e4) = *(undefined4 *)(param_1 + 0x1e4);
  *(ushort *)(unaff_EDI + 0x1f8) =
       *(ushort *)(unaff_EDI + 0x1f8) ^
       (*(byte *)(unaff_EDI + 0x1f8) ^ *(byte *)(param_1 + 0x1f8)) & 8;
  uVar4 = (byte)(*(byte *)(param_1 + 0x1f8) ^ (byte)*(ushort *)(unaff_EDI + 0x1f8)) & 0x10 ^
          *(ushort *)(unaff_EDI + 0x1f8);
  *(ushort *)(unaff_EDI + 0x1f8) = uVar4;
  uVar4 = (byte)(*(byte *)(param_1 + 0x1f8) ^ (byte)uVar4) & 0x20 ^ uVar4;
  *(ushort *)(unaff_EDI + 0x1f8) = uVar4;
  *(undefined4 *)(unaff_EDI + 0x1e8) = *(undefined4 *)(param_1 + 0x1e8);
  *(ushort *)(unaff_EDI + 0x1f8) =
       *(ushort *)(unaff_EDI + 0x1f8) ^ (byte)((byte)uVar4 ^ *(byte *)(param_1 + 0x1f8)) & 0x40;
  *(undefined4 *)(unaff_EDI + 0x1ec) = *(undefined4 *)(param_1 + 0x1ec);
  *(undefined4 *)(unaff_EDI + 0x1f0) = *(undefined4 *)(param_1 + 0x1f0);
  *(undefined1 *)(unaff_EDI + 0x1f7) = *(undefined1 *)(param_1 + 0x1f7);
  *(undefined1 *)(unaff_EDI + 0x1f6) = *(undefined1 *)(param_1 + 0x1f6);
  *(undefined1 *)(unaff_EDI + 0x1f5) = *(undefined1 *)(param_1 + 0x1f5);
  *(undefined1 *)(unaff_EDI + 500) = *(undefined1 *)(param_1 + 500);
  *(ushort *)(unaff_EDI + 0x1f8) =
       *(ushort *)(unaff_EDI + 0x1f8) ^
       (*(byte *)(unaff_EDI + 0x1f8) ^ *(byte *)(param_1 + 0x1f8)) & 0x80;
  FUN_0044ac9d(unaff_EDI + 0x19c);
  puVar8 = (undefined1 *)(param_1 + 0x174);
  puVar5 = (undefined1 *)(unaff_EDI + 0x154);
  iVar7 = param_1 - unaff_EDI;
  param_1 = 0x20;
  do {
    *puVar5 = puVar5[iVar7];
    puVar5[0x20] = *puVar8;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *(undefined4 *)(unaff_EDI + 0x1fc) = *(undefined4 *)(iVar3 + 0x1fc);
  *(undefined4 *)(unaff_EDI + 0x200) = *(undefined4 *)(iVar3 + 0x200);
  *(undefined4 *)(unaff_EDI + 0x204) = *(undefined4 *)(iVar3 + 0x204);
  if (*(int *)(unaff_EDI + 0x1c4) != 0) {
    FUN_0056e3b0(*(int *)(unaff_EDI + 0x1c4));
    *(undefined4 *)(unaff_EDI + 0x1c4) = 0;
  }
  if (*(int *)(iVar3 + 0x1c4) != 0) {
    puVar6 = (undefined4 *)FUN_0052d131(0x2c);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar2 = *(undefined4 **)(iVar3 + 0x1c4);
      *puVar6 = *puVar2;
      puVar6[1] = puVar2[1];
      puVar6[2] = puVar2[2];
      puVar6[3] = puVar2[3];
      puVar6[4] = puVar2[4];
      puVar6[5] = puVar2[5];
      puVar6[6] = puVar2[6];
      puVar6[7] = puVar2[7];
      puVar6[8] = puVar2[8];
      puVar6[9] = puVar2[9];
      puVar6[10] = puVar2[10];
    }
    *(undefined4 **)(unaff_EDI + 0x1c4) = puVar6;
  }
  piVar1 = (int *)(unaff_EDI + 0x14c);
  if (*piVar1 != 0) {
    FUN_0056f0d0();
    *piVar1 = 0;
  }
  if (*(int *)(iVar3 + 0x14c) != 0) {
    *piVar1 = *(int *)(iVar3 + 0x14c);
    FUN_0056f0c0();
  }
  piVar1 = (int *)(unaff_EDI + 0x150);
  if (*piVar1 != 0) {
    FUN_0056f0d0();
    *piVar1 = 0;
  }
  if (*(int *)(iVar3 + 0x150) != 0) {
    *piVar1 = *(int *)(iVar3 + 0x150);
    FUN_0056f0c0();
  }
  return;
}

