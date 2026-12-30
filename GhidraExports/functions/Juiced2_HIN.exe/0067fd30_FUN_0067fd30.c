// FUN_0067fd30 at 0067fd30

void __fastcall FUN_0067fd30(int param_1,uint param_2)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  float *unaff_EDI;
  float local_20;
  float local_1c;
  float local_18;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  unaff_EDI[10] = 1.0;
  unaff_EDI[5] = 1.0;
  *unaff_EDI = 1.0;
  unaff_EDI[8] = 0.0;
  unaff_EDI[4] = 0.0;
  unaff_EDI[9] = 0.0;
  unaff_EDI[1] = 0.0;
  unaff_EDI[6] = 0.0;
  unaff_EDI[2] = 0.0;
  unaff_EDI[0xb] = 0.0;
  unaff_EDI[7] = 0.0;
  unaff_EDI[3] = 0.0;
  if (uVar1 <= param_2) {
    param_2 = uVar1 - 1;
  }
  if (*(uint *)(param_1 + 0xc) < param_2) {
    iVar3 = param_2 - *(uint *)(param_1 + 0xc);
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x18);
  pfVar2 = (float *)(*(int *)(param_1 + 0x14) * iVar3 + *(int *)(param_1 + 0x1c));
  if ((uVar1 & 1) != 0) {
    pfVar2 = pfVar2 + 1;
  }
  if ((uVar1 & 2) == 0) {
    if ((uVar1 & 8) == 0) {
      pfVar2 = (float *)(param_1 + 0x20);
    }
    else {
      local_20 = DAT_007812e4 * (float)(int)*(short *)pfVar2;
      local_1c = DAT_007812e4 * (float)(int)*(short *)((int)pfVar2 + 2);
      local_18 = DAT_007812e4 * (float)(int)*(short *)(pfVar2 + 1);
      pfVar2 = &local_20;
    }
  }
  if (((uVar1 & 4) == 0) && ((uVar1 & 0x10) != 0)) {
    FUN_00673130();
  }
  FUN_005a7230(unaff_EDI);
  unaff_EDI[3] = *pfVar2;
  unaff_EDI[7] = pfVar2[1];
  unaff_EDI[0xb] = pfVar2[2];
  return;
}

