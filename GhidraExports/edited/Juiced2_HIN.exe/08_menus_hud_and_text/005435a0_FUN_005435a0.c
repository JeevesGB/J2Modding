// FUN_005435a0 at 005435a0

void FUN_005435a0(float *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  
  *(float *)(unaff_EDI + 0x50) = *param_1;
  *(float *)(unaff_EDI + 0x54) = param_1[1];
  *(float *)(unaff_EDI + 0x58) = param_1[2];
  iVar2 = *(int *)(unaff_EDI + 0x80);
  *(undefined4 *)(iVar2 + 0x2c) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0x54) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x58) = 0;
  puVar3 = (undefined4 *)
           FUN_005cc840(iVar2 + 100,
                        (undefined8 *)
                        ((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 +
                        iVar2 + 100));
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[0xb] = 0;
  *puVar3 = 0x3f800000;
  puVar3[5] = 0x3f800000;
  puVar3[10] = 0x3f800000;
  iVar2 = *(int *)(unaff_EDI + 0x80);
  uVar1 = *(uint *)(unaff_EDI + 0x78);
  *(ulonglong *)(iVar2 + 0x2c) = (ulonglong)uVar1;
  *(undefined8 *)(iVar2 + 0x34) = 0;
  *(ulonglong *)(iVar2 + 0x3c) = (ulonglong)uVar1 << 0x20;
  *(undefined8 *)(iVar2 + 0x44) = 0;
  *(undefined8 *)(iVar2 + 0x4c) = 0;
  *(ulonglong *)(iVar2 + 0x54) = (ulonglong)uVar1;
  FUN_005b64f0();
  iVar2 = *(int *)(unaff_EDI + 0x80);
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(unaff_EDI + 0x40);
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(unaff_EDI + 0x44);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(unaff_EDI + 0x48);
  FUN_005b64f0();
  if (*(int *)(unaff_EDI + 0x74) != 0) {
    FUN_005b74f0(param_1[1]);
    FUN_005b7680(*param_1);
    FUN_005b7810(param_1[2]);
    return;
  }
  FUN_005b7010(param_1[1],1);
  FUN_005b71c0(*param_1,1);
  FUN_005b7360(param_1[2]);
  return;
}

