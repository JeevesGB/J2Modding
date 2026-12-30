// FUN_00544fc0 at 00544fc0

void __thiscall FUN_00544fc0(void *this,float param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  FUN_00546d10((int)this);
  iVar4 = 0;
  if (0 < (int)(*(int *)((int)this + 0x1cc) - *(int *)((int)this + 0x1c8) & 0xfffffffcU)) {
    do {
      FUN_005437a0(param_1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)((int)this + 0x1cc) - *(int *)((int)this + 0x1c8) >> 2);
  }
  uVar5 = 0;
  switch(*(undefined4 *)((int)this + 0x1d8)) {
  case 1:
    if ((*(int *)((int)this + 0x1cc) - *(int *)((int)this + 0x1c8) & 0xfffffffcU) != 0) {
      FUN_005b7010(*(float *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 400) * 0.1,1);
      FUN_005b71c0(*(float *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0x194) * 0.1,1);
    }
    goto LAB_0054594f;
  case 2:
    goto switchD_0054507d_caseD_2;
  case 3:
    if (*(int *)((int)this + 0x150) != 0) {
      FUN_005b7010(*(float *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 400) * DAT_00768558,1);
      FUN_005b71c0(*(float *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0x194) * 0.1,1);
      iVar4 = *(int *)((int)this + 0x150);
      fVar6 = *(float *)(iVar4 + 0x38);
      fVar9 = *(float *)(iVar4 + 0x58);
      switch(*(undefined4 *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0x184)) {
      case 1:
        fVar9 = fVar9 + DAT_00789dec;
        break;
      case 2:
        fVar9 = fVar9 - DAT_00789dec;
        break;
      case 3:
        fVar6 = fVar6 - DAT_00789dec;
        break;
      case 4:
        fVar6 = fVar6 + DAT_00789dec;
      }
      *(float *)(iVar4 + 0x38) = fVar6;
      *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar4 + 0x48);
      *(float *)(iVar4 + 0x58) = fVar9;
      FUN_005b64f0();
    }
    goto LAB_0054594f;
  case 4:
    break;
  default:
    iVar4 = *(int *)((int)this + 0x150);
    fVar6 = *(float *)(iVar4 + 0x38);
    fVar9 = *(float *)(iVar4 + 0x48);
    fVar7 = *(float *)(iVar4 + 0x58);
    *(undefined4 *)(iVar4 + 0x2c) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x30) = 0;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x40) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x44) = 0;
    *(undefined4 *)(iVar4 + 0x48) = 0;
    *(undefined4 *)(iVar4 + 0x4c) = 0;
    *(undefined4 *)(iVar4 + 0x50) = 0;
    *(undefined4 *)(iVar4 + 0x54) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x58) = 0;
    puVar3 = (undefined4 *)
             FUN_005cc840(iVar4 + 100,
                          (undefined8 *)
                          ((uint)(*(uint *)(iVar4 + 0xc4) < *(uint *)(iVar4 + 200)) * 0x30 +
                          iVar4 + 100));
    fVar2 = DAT_0078badc;
    *puVar3 = 0x3f800000;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0x3f800000;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0x3f800000;
    puVar3[0xb] = 0;
    fVar8 = *(float *)((int)this + 0x1e4);
    fVar1 = *(float *)((int)this + 0x1e8);
    iVar4 = *(int *)((int)this + 0x150);
    *(float *)(iVar4 + 0x38) = (*(float *)((int)this + 0x1e0) - fVar6) * fVar2 + fVar6;
    *(float *)(iVar4 + 0x48) = (fVar8 - fVar9) * fVar2 + fVar9;
    *(float *)(iVar4 + 0x58) = (fVar1 - fVar7) * fVar2 + fVar7;
    FUN_005b64f0();
    fVar6 = *(float *)((int)this + 0x204);
    if (fVar6 <= 3.1415927) {
      if (fVar6 < -3.1415927) {
        fVar6 = fVar6 + 6.2831855;
        goto LAB_005458cd;
      }
    }
    else {
      fVar6 = fVar6 - 6.2831855;
LAB_005458cd:
      *(float *)((int)this + 0x204) = fVar6;
    }
    fVar6 = *(float *)((int)this + 0x200);
    if (3.1415927 < fVar6) {
      fVar6 = fVar6 - 6.2831855;
      goto LAB_005458f1;
    }
    if (fVar6 < -3.1415927) {
      fVar6 = fVar6 + 6.2831855;
      goto LAB_005458f1;
    }
    goto LAB_005458f9;
  }
  if (*(float *)((int)this + 0x248) == 0.0) {
    iVar4 = *(int *)(*(int *)((int)this + 0x3c) + 0xcc);
    *(float *)((int)this + 0x230) =
         *(float *)(iVar4 + 400) * *(float *)(iVar4 + 0x16c) * 0.2 + *(float *)((int)this + 0x230);
    iVar4 = *(int *)(*(int *)((int)this + 0x3c) + 0xcc);
    *(float *)((int)this + 0x234) =
         *(float *)(iVar4 + 0x194) * *(float *)(iVar4 + 0x16c) * 0.2 + *(float *)((int)this + 0x234)
    ;
  }
  else {
    fVar6 = *(float *)((int)this + 0x248) -
            *(float *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0x16c);
    *(float *)((int)this + 0x248) = fVar6;
    if (0.0 <= fVar6) {
      if (9999.0 < fVar6) {
        fVar6 = 9999.0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    *(float *)((int)this + 0x248) = fVar6;
  }
  iVar4 = *(int *)(*(int *)((int)this + 0x3c) + 0xcc);
  if (((*(float *)(iVar4 + 400) == 0.0) && (*(float *)(iVar4 + 0x194) == 0.0)) ||
     (*(float *)((int)this + 0x248) != 0.0)) {
    if (*(float *)((int)this + 0x244) == 0.0) {
      *(float *)((int)this + 0x230) = *(float *)(iVar4 + 0x16c) * *(float *)((int)this + 0x240);
    }
    else {
      fVar6 = *(float *)((int)this + 0x244) - *(float *)(iVar4 + 0x16c);
      *(float *)((int)this + 0x244) = fVar6;
      if (fVar6 < 0.0) goto LAB_0054530b;
    }
  }
  else if (*(float *)((int)this + 0x248) == 0.0) {
    uVar5 = 0x40a00000;
LAB_0054530b:
    *(undefined4 *)((int)this + 0x244) = uVar5;
  }
  fVar6 = *(float *)((int)this + 0x230);
  if (-0.2 <= fVar6) {
    if (0.2 < fVar6) {
      fVar6 = 0.2;
    }
  }
  else {
    fVar6 = -0.2;
  }
  *(float *)((int)this + 0x230) = fVar6;
  fVar6 = *(float *)((int)this + 0x234);
  if (-0.2 <= fVar6) {
    if (0.2 < fVar6) {
      fVar6 = 0.2;
    }
  }
  else {
    fVar6 = -0.2;
  }
  *(float *)((int)this + 0x234) = fVar6;
  fVar6 = *(float *)((int)this + 0x230) + *(float *)((int)this + 0x214);
  fVar9 = *(float *)((int)this + 0x210) - *(float *)((int)this + 0x234);
  *(float *)((int)this + 0x214) = fVar6;
  *(float *)((int)this + 0x210) = fVar9;
  for (; 3.1415927 < fVar6; fVar6 = fVar6 - 6.2831855) {
  }
  for (; fVar6 < -3.1415927; fVar6 = fVar6 + 6.2831855) {
  }
  *(float *)((int)this + 0x214) = fVar6;
  for (; 3.1415927 < fVar9; fVar9 = fVar9 - 6.2831855) {
  }
  for (; fVar9 < -3.1415927; fVar9 = fVar9 + 6.2831855) {
  }
  fVar7 = *(float *)((int)this + 0x230) * DAT_0078b7c8;
  fVar8 = *(float *)((int)this + 0x234) * DAT_0078b7c8;
  fVar6 = *(float *)((int)this + 0x25c);
  *(float *)((int)this + 0x210) = fVar9;
  *(float *)((int)this + 0x230) = fVar7;
  *(float *)((int)this + 0x234) = fVar8;
  if ((fVar6 != 9999.0) && (fVar9 < fVar6)) {
    *(float *)((int)this + 0x210) = fVar6;
  }
  fVar6 = *(float *)((int)this + 0x260);
  if ((fVar6 != 9999.0) && (fVar6 < *(float *)((int)this + 0x210))) {
    *(float *)((int)this + 0x210) = fVar6;
  }
  fVar6 = *(float *)((int)this + 0x254);
  if ((fVar6 != 9999.0) &&
     (*(float *)((int)this + 0x214) <= fVar6 && fVar6 != *(float *)((int)this + 0x214))) {
    *(float *)((int)this + 0x214) = fVar6;
  }
  fVar6 = *(float *)((int)this + 600);
  if ((fVar6 != 9999.0) && (fVar6 < *(float *)((int)this + 0x214))) {
    *(float *)((int)this + 0x214) = fVar6;
  }
  FUN_005b79b0();
  iVar4 = *(int *)((int)this + 0x178);
  *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)((int)this + 0x220);
  *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)((int)this + 0x224);
  *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)((int)this + 0x228);
  FUN_005b64f0();
  FUN_005b7010(*(float *)((int)this + 0x214),1);
  FUN_005b71c0(*(float *)((int)this + 0x210),1);
  FUN_00401148((undefined4 *)((int)this + 0x1e0));
  FUN_00544b30(0);
switchD_0054507d_caseD_2:
  iVar4 = *(int *)((int)this + 0x150);
  fVar6 = *(float *)(iVar4 + 0x38);
  fVar9 = *(float *)(iVar4 + 0x48);
  fVar7 = *(float *)(iVar4 + 0x58);
  *(undefined4 *)(iVar4 + 0x2c) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x30) = 0;
  *(undefined4 *)(iVar4 + 0x34) = 0;
  *(undefined4 *)(iVar4 + 0x38) = 0;
  *(undefined4 *)(iVar4 + 0x3c) = 0;
  *(undefined4 *)(iVar4 + 0x40) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x44) = 0;
  *(undefined4 *)(iVar4 + 0x48) = 0;
  *(undefined4 *)(iVar4 + 0x4c) = 0;
  *(undefined4 *)(iVar4 + 0x50) = 0;
  *(undefined4 *)(iVar4 + 0x54) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x58) = 0;
  puVar3 = (undefined4 *)
           FUN_005cc840(iVar4 + 100,
                        (undefined8 *)
                        ((uint)(*(uint *)(iVar4 + 0xc4) < *(uint *)(iVar4 + 200)) * 0x30 +
                        iVar4 + 100));
  *puVar3 = 0x3f800000;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0x3f800000;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0x3f800000;
  puVar3[0xb] = 0;
  fVar8 = *(float *)((int)this + 0x1e4);
  fVar1 = *(float *)((int)this + 0x1e8);
  iVar4 = *(int *)((int)this + 0x150);
  *(float *)(iVar4 + 0x38) = (*(float *)((int)this + 0x1e0) - fVar6) * 0.1 + fVar6;
  *(float *)(iVar4 + 0x48) = (fVar8 - fVar9) * 0.1 + fVar9;
  *(float *)(iVar4 + 0x58) = (fVar1 - fVar7) * 0.1 + fVar7;
  FUN_005b64f0();
  fVar9 = *(float *)((int)this + 500) - *(float *)((int)this + 0x204);
  fVar6 = *(float *)((int)this + 0x1f0) - *(float *)((int)this + 0x200);
  if (fVar9 <= 3.1415927) {
    if (fVar9 < -3.1415927) {
      fVar9 = fVar9 + 6.2831855;
    }
  }
  else {
    fVar9 = fVar9 - 6.2831855;
  }
  if (fVar6 <= 3.1415927) {
    if (fVar6 < -3.1415927) {
      fVar6 = fVar6 + 6.2831855;
    }
  }
  else {
    fVar6 = fVar6 - 6.2831855;
  }
  if (*(int *)((int)this + 0x1dc) == 0) {
    fVar7 = 0.1;
  }
  else {
    fVar7 = 1.0;
  }
  fVar9 = fVar9 * fVar7 + *(float *)((int)this + 0x204);
  *(float *)((int)this + 0x200) = *(float *)((int)this + 0x200) + fVar6 * fVar7;
  *(float *)((int)this + 0x204) = fVar9;
  *(float *)((int)this + 0x208) =
       (*(float *)((int)this + 0x1f8) - *(float *)((int)this + 0x208)) * fVar7 +
       *(float *)((int)this + 0x208);
  if (fVar9 <= 3.1415927) {
    if (fVar9 < -3.1415927) {
      fVar9 = fVar9 + 6.2831855;
      goto LAB_00545736;
    }
  }
  else {
    fVar9 = fVar9 - 6.2831855;
LAB_00545736:
    *(float *)((int)this + 0x204) = fVar9;
  }
  fVar6 = *(float *)((int)this + 0x200);
  if (fVar6 <= 3.1415927) {
    if (fVar6 < -3.1415927) {
      fVar6 = fVar6 + 6.2831855;
      goto LAB_005458f1;
    }
  }
  else {
    fVar6 = fVar6 - 6.2831855;
LAB_005458f1:
    *(float *)((int)this + 0x200) = fVar6;
  }
LAB_005458f9:
  FUN_005b7010(*(float *)((int)this + 0x204),1);
  FUN_005b71c0(*(float *)((int)this + 0x200),1);
  FUN_005b7360(*(float *)((int)this + 0x208));
LAB_0054594f:
  fVar9 = (*(float *)((int)this + 0x250) - *(float *)((int)this + 0x24c)) *
          *(float *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0x16c) * 2.5 +
          *(float *)((int)this + 0x24c);
  *(float *)((int)this + 0x24c) = fVar9;
  fVar6 = 0.0;
  if ((0.0 <= fVar9) && (fVar6 = 4.0, fVar9 <= 4.0)) {
    fVar6 = fVar9;
  }
  *(float *)((int)this + 0x24c) = fVar6;
  fVar6 = (*(float *)((int)this + 0x23c) - *(float *)((int)this + 0x238)) * DAT_0078badc +
          *(float *)((int)this + 0x238);
  *(float *)((int)this + 0x238) = fVar6;
  if (0.2 <= fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = 0.2;
  }
  *(float *)((int)this + 0x238) = fVar6;
  fVar6 = *(float *)((int)this + 0x23c);
  if (0.2 <= fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = 0.2;
  }
  *(float *)((int)this + 0x23c) = fVar6;
  FUN_005b0500(*(void **)((int)this + 0x150),*(float *)((int)this + 0x238) * 1.0995566,0.0,2);
  *(undefined4 *)((int)this + 0x1dc) = 0;
  return;
}

