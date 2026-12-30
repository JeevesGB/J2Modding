// FUN_009489a4 at 009489a4

int FUN_009489a4(uint *param_1)

{
  int iVar1;
  uint uVar2;
  code *local_b0 [43];
  
  if ((param_1 == (uint *)0x0) || (*param_1 < 0xd)) {
    if (DAT_00ab641c == 0) {
      DAT_00a6a0e8 = TlsAlloc();
      if (DAT_00a6a0e8 == 0xffffffff) {
        iVar1 = -0x7ff8fff2;
      }
      else {
        if (param_1 != (uint *)0x0) {
          if (*param_1 < 0xc) {
            DAT_00ab6424 = 0;
          }
          else {
            DAT_00ab6424 = param_1[2];
          }
          DAT_00ab6418 = param_1[1];
        }
        DAT_00ab641c = 1;
        iVar1 = FUN_0096bcd6();
        if (((-1 < iVar1) && (iVar1 = FUN_0093e09f(), -1 < iVar1)) &&
           (iVar1 = FUN_00912157(0x300,0x24), -1 < iVar1)) {
          local_b0[0] = FUN_00946f0f;
          local_b0[1] = FUN_00946f7a;
          local_b0[2] = FUN_00948478;
          local_b0[3] = FUN_009470c0;
          local_b0[4] = FUN_00948870;
          local_b0[5] = FUN_0094719f;
          local_b0[6] = FUN_0094727a;
          local_b0[7] = FUN_0094720f;
          local_b0[8] = FUN_009472de;
          local_b0[9] = FUN_0094734e;
          local_b0[10] = FUN_009473be;
          local_b0[0xb] = FUN_00946fde;
          local_b0[0xc] = FUN_00947422;
          local_b0[0xd] = FUN_00947130;
          local_b0[0xe] = FUN_0094748d;
          local_b0[0xf] = FUN_009474f1;
          local_b0[0x10] = FUN_0094827c;
          local_b0[0x11] = FUN_00947567;
          local_b0[0x12] = FUN_009475d7;
          local_b0[0x13] = FUN_00947647;
          local_b0[0x14] = FUN_009476b7;
          local_b0[0x15] = FUN_00948944;
          local_b0[0x16] = FUN_00947801;
          local_b0[0x17] = FUN_00947871;
          local_b0[0x18] = FUN_00947951;
          local_b0[0x19] = FUN_009478e1;
          local_b0[0x1a] = FUN_00947a21;
          local_b0[0x1b] = FUN_00947a8c;
          local_b0[0x1c] = FUN_009479b5;
          local_b0[0x1d] = FUN_00947049;
          local_b0[0x1e] = FUN_00947af7;
          local_b0[0x1f] = FUN_00947b67;
          local_b0[0x20] = FUN_00947732;
          local_b0[0x21] = FUN_0094779d;
          local_b0[0x22] = FUN_00947bd2;
          local_b0[0x23] = FUN_00947c3d;
          local_b0[0x24] = FUN_00947ca8;
          local_b0[0x25] = FUN_00947d13;
          local_b0[0x26] = FUN_00947d7e;
          local_b0[0x27] = FUN_00947de9;
          local_b0[0x28] = FUN_009482d5;
          local_b0[0x29] = FUN_00947e58;
          local_b0[0x2a] = FUN_00947ec3;
          uVar2 = 0;
          do {
            iVar1 = (*local_b0[uVar2])();
            if (iVar1 < 0) goto LAB_00948bd4;
            uVar2 = uVar2 + 1;
          } while (uVar2 < 0x2b);
          FUN_0094a3b3();
          iVar1 = FUN_0096878a();
          if (-1 < iVar1) {
            return iVar1;
          }
        }
LAB_00948bd4:
        FUN_00948003();
      }
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = -0x7fff0001;
  }
  return iVar1;
}

