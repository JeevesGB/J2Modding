// FUN_00471683 at 00471683

void FUN_00471683(void)

{
  uint uVar1;
  int *unaff_ESI;
  float fVar2;
  ulonglong uVar3;
  int iVar4;
  
  if ((float)unaff_ESI[0x26] <= 1.0 && (float)unaff_ESI[0x26] != 1.0) {
    return;
  }
  iVar4 = *unaff_ESI;
  unaff_ESI[6] = (int)(*(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + (float)unaff_ESI[6]);
  unaff_ESI[0xd] = *(int *)(iVar4 + 100);
  uVar3 = FUN_006bc496();
  uVar1 = (uint)uVar3;
  unaff_ESI[0x17] = uVar1;
  if (uVar1 < 0xf4241) {
    if ((uVar1 < 200000) || (199999 < DAT_007d4754)) {
      if ((uVar1 < 50000) || (49999 < DAT_007d4754)) goto LAB_004717eb;
      fVar2 = (float)**(int **)(iVar4 + 0x274);
      iVar4 = 0x22;
    }
    else {
      fVar2 = (float)**(int **)(iVar4 + 0x274);
      iVar4 = 0x23;
    }
  }
  else {
    if ((uint)((uVar3 & 0xffffffff) / 1000000) <= DAT_007d4754 / 1000000) goto LAB_004717eb;
    fVar2 = (float)**(int **)(iVar4 + 0x274);
    iVar4 = 0x24;
  }
  FUN_004f9ff8((int *)*DAT_007992b0,iVar4,(int)fVar2,0,0);
LAB_004717eb:
  DAT_007d4754 = unaff_ESI[0x17];
  return;
}

