// FUN_00420c91 at 00420c91

void FUN_00420c91(void)

{
  char *pcVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this_00;
  void *this_01;
  int unaff_ESI;
  int local_14;
  void *local_10;
  undefined4 *local_c [2];
  
  puVar3 = DAT_007992a8;
  pcVar1 = (char *)(DAT_007992a8 + DAT_007992a8[0x4db] * 0x99 + 0x13);
  *(int *)(unaff_ESI + 0x30) = (int)*(short *)(pcVar1 + 2);
  *(int *)(unaff_ESI + 0x2c) = (int)*pcVar1;
  *(undefined4 *)(unaff_ESI + 0x3c) = puVar3[6];
  this = DAT_007992a4;
  *(undefined4 *)(unaff_ESI + 0x40) = *puVar3;
  *(undefined4 *)(unaff_ESI + 0x34) = *(undefined4 *)((int)this + 4);
  *(int *)(unaff_ESI + 0x4c) = *(int *)(unaff_ESI + 0x48);
  *(int *)(unaff_ESI + 0x5c) = *(int *)(unaff_ESI + 0x58);
  *(undefined4 *)(unaff_ESI + 0x6c) = *(undefined4 *)(unaff_ESI + 0x68);
  iVar2 = FUN_004f6235(this,0);
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_ESI + 0x44) = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004f6235(this_00,0);
    *(undefined4 *)(unaff_ESI + 0x44) = *puVar3;
  }
  local_10 = (void *)0x0;
  if (0 < *(int *)(unaff_ESI + 0x34)) {
    local_14 = 0;
    do {
      piVar4 = FUN_00571db0();
      puVar3 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar4);
      if (puVar3 == (undefined4 *)0x0) {
        local_c[0] = (undefined4 *)0x0;
      }
      else {
        local_c[0] = FUN_0046a417(puVar3);
      }
      FUN_0042a6cb(local_c);
      piVar4 = FUN_00571db0();
      puVar3 = (undefined4 *)FUN_0056e300(0x400,0x10,0,0,piVar4);
      if (puVar3 == (undefined4 *)0x0) {
        local_c[0] = (undefined4 *)0x0;
      }
      else {
        local_c[0] = FUN_004f3744(this_01,puVar3);
      }
      FUN_0042a6cb(local_c);
      FUN_0046ad64(local_10,*(undefined4 **)(*(int *)(unaff_ESI + 0x48) + (int)local_10 * 4),
                   *(undefined4 **)(*(int *)(local_14 + 0x18 + (int)DAT_007992a4) + 0x10));
      FUN_004f3eff(*(int **)(*(int *)(unaff_ESI + 0x58) + (int)local_10 * 4),
                   *(int **)(*(int *)(*(int *)(local_14 + 0x18 + (int)DAT_007992a4) + 8) * 0x78 +
                             0xc + DAT_007992b8),1,1);
      local_c[0] = *(undefined4 **)(local_14 + 0x28 + (int)DAT_007992a4);
      FUN_0042a6cb(local_c);
      local_10 = (void *)((int)local_10 + 1);
      local_14 = local_14 + 0x80;
    } while ((int)local_10 < *(int *)(unaff_ESI + 0x34));
  }
  return;
}

