// FUN_006276b0 at 006276b0

/* WARNING: Removing unreachable block (ram,0x006278f6) */
/* WARNING: Removing unreachable block (ram,0x00627872) */
/* WARNING: Removing unreachable block (ram,0x006277ee) */
/* WARNING: Removing unreachable block (ram,0x00627775) */
/* WARNING: Removing unreachable block (ram,0x00627703) */
/* WARNING: Removing unreachable block (ram,0x0062773b) */
/* WARNING: Removing unreachable block (ram,0x006277ac) */
/* WARNING: Removing unreachable block (ram,0x00627830) */
/* WARNING: Removing unreachable block (ram,0x006278b4) */
/* WARNING: Removing unreachable block (ram,0x00627938) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006276b0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  float *unaff_ESI;
  int iVar6;
  
  fVar2 = DAT_00769564;
  iVar1 = *(int *)(param_1 + 0x40);
  *(int *)(param_1 + 0x40) = iVar1 + 0xffff;
  iVar6 = 0xffff;
  pfVar3 = (float *)(iVar1 * 0x2c + *(int *)(param_1 + 0x44));
  do {
    uVar4 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
    uVar5 = uVar4 * 0x343fd + 0x269ec3;
    *pfVar3 = (*param_2 - *unaff_ESI) * (float)(uVar4 >> 0x10 & 0x7fff) * 1.5259022e-05 + *unaff_ESI
    ;
    uVar4 = uVar5 * 0x343fd + 0x269ec3;
    pfVar3[1] = (param_2[1] - unaff_ESI[1]) * (float)(uVar5 >> 0x10 & 0x7fff) * 1.5259022e-05 +
                unaff_ESI[1];
    uVar5 = uVar4 * 0x343fd + 0x269ec3;
    pfVar3[2] = (param_2[2] - unaff_ESI[2]) * (float)(uVar4 >> 0x10 & 0x7fff) * 1.5259022e-05 +
                unaff_ESI[2];
    uVar4 = uVar5 * 0x343fd + 0x269ec3;
    pfVar3[3] = (float)(uVar5 >> 0x10 & 0x7fff) * 1.5259022e-05 * (_DAT_007d622c - _DAT_007d6220) +
                _DAT_007d6220;
    uVar5 = uVar4 * 0x343fd + 0x269ec3;
    pfVar3[4] = (float)(uVar4 >> 0x10 & 0x7fff) * 1.5259022e-05 * (_DAT_007d6230 - _DAT_007d6224) +
                _DAT_007d6224;
    uVar4 = uVar5 * 0x343fd + 0x269ec3;
    pfVar3[5] = (float)(uVar5 >> 0x10 & 0x7fff) * 1.5259022e-05 * (_DAT_007d6234 - _DAT_007d6228) +
                _DAT_007d6228;
    uVar5 = uVar4 * 0x343fd + 0x269ec3;
    pfVar3[8] = (float)(uVar4 >> 0x10 & 0x7fff) * 1.5259022e-05 * (_DAT_007d6214 - _DAT_007d6208) +
                _DAT_007d6208;
    uVar4 = uVar5 * 0x343fd + 0x269ec3;
    pfVar3[9] = (float)(uVar5 >> 0x10 & 0x7fff) * 1.5259022e-05 * (_DAT_007d6218 - _DAT_007d620c) +
                _DAT_007d620c;
    DAT_0076b4a8 = uVar4 * 0x343fd + 0x269ec3;
    pfVar3[10] = (float)(uVar4 >> 0x10 & 0x7fff) * 1.5259022e-05 * (_DAT_007d621c - _DAT_007d6210) +
                 _DAT_007d6210;
    iVar6 = iVar6 + -1;
    pfVar3[6] = (float)(DAT_0076b4a8 >> 0x10 & 0x7fff) * 1.5259022e-05 * fVar2;
    pfVar3 = pfVar3 + 0xb;
  } while (iVar6 != 0);
  return;
}

