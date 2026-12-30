// FUN_0095adbb at 0095adbb

void __thiscall FUN_0095adbb(int param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  bool bVar6;
  undefined1 local_cc [64];
  undefined1 local_8c [64];
  float local_4c [17];
  float local_8;
  
  iVar3 = *(int *)(param_1 + 0x88);
  if ((*(uint *)(param_1 + 0x84) & 0x300) != 0) {
    local_4c[0x10] = param_3;
    local_8 = param_4;
    if (iVar3 == 4) {
      FUN_009203bb(*(undefined4 *)(param_1 + 8),local_4c + 0x10,&local_8);
      fVar1 = (float)(int)local_4c[0x10];
      if ((int)local_4c[0x10] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar2 = (float)(int)local_8;
      bVar6 = (int)local_8 < 0;
      local_4c[0x10] = fVar1;
      local_8 = fVar2;
      if (bVar6) {
        local_8 = fVar2 + 4.2949673e+09;
      }
    }
    else if (iVar3 == 2) {
      local_4c[0x10] = param_4;
      local_8 = param_4;
      if (param_3 < param_4) {
LAB_0095af7f:
        local_4c[0x10] = param_3;
        local_8 = param_3;
      }
    }
    else if ((iVar3 == 3) && (local_4c[0x10] = param_4, local_8 = param_4, param_4 < param_3))
    goto LAB_0095af7f;
    FUN_00954143(param_3,param_4,local_4c[0x10],local_8);
    pfVar4 = (float *)(param_1 + 0x44);
    pfVar5 = local_4c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + 1;
    }
    goto LAB_0095afd4;
  }
  if (iVar3 == 4) {
    FUN_0095428f(param_3,param_4);
    FUN_009203bb(*(undefined4 *)(param_1 + 8),local_4c + 0x10,&param_4);
    fVar1 = (float)(int)param_4;
    if ((int)param_4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)(int)local_4c[0x10];
    if ((int)local_4c[0x10] < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    D3DXMatrixScaling(local_8c,1.0 / fVar2,1.0 / fVar1,0x3f800000);
    D3DXMatrixMultiply(local_4c,param_1 + 0x44,local_8c);
  }
  else {
    if (iVar3 == 2) {
      FUN_0095439d(param_3,param_4);
    }
    else {
      if (iVar3 != 3) {
        local_4c[0xe] = 0.0;
        local_4c[0xd] = 0.0;
        local_4c[0xc] = 0.0;
        local_4c[0xb] = 0.0;
        local_4c[9] = 0.0;
        local_4c[8] = 0.0;
        local_4c[7] = 0.0;
        local_4c[6] = 0.0;
        local_4c[4] = 0.0;
        local_4c[3] = 0.0;
        local_4c[2] = 0.0;
        local_4c[1] = 0.0;
        local_4c[0xf] = 1.0;
        local_4c[10] = 1.0;
        local_4c[5] = 1.0;
        local_4c[0] = 1.0;
        goto LAB_0095aeeb;
      }
      FUN_0095ad9e(param_3,param_4);
    }
    pfVar4 = (float *)(param_1 + 0x44);
    pfVar5 = local_4c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + 1;
    }
  }
LAB_0095aeeb:
  D3DXMatrixTranslation
            (local_cc,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
             *(undefined4 *)(param_1 + 0x30));
  D3DXMatrixMultiply(local_4c,local_4c,local_cc);
LAB_0095afd4:
  pfVar4 = local_4c;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_2 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

