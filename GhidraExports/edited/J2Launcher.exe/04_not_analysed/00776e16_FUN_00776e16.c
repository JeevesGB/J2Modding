// FUN_00776e16 at 00776e16

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00776e16(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  __time32_t _Stack_18;
  undefined4 local_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x776e21;
  local_14 = 0;
  if (param_1 == 0) {
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    return 1;
  }
  iStack_c = (param_1 + 7) / 8;
  iStack_10 = (param_1 + -1) % 8;
  cVar1 = (char)iStack_10;
  pbVar3 = (byte *)FUN_007635ad(iStack_c,s___crypto_bn_bn_rand_c_00c85974);
  if (pbVar3 == (byte *)0x0) {
    FUN_00762a94(3,0x7f,0x41,s___crypto_bn_bn_rand_c_00c85974,0x89);
    return local_14;
  }
  FID_conflict___time32(&_Stack_18);
  FUN_007703b1(&_Stack_18,4,0);
  iVar6 = 0;
  if (param_2 == 0) {
    iVar4 = FUN_007703de(pbVar3,iStack_c);
    if (iVar4 < 1) goto LAB_00776f84;
  }
  else {
    iVar4 = FUN_007703f4();
    if (iVar4 == -1) goto LAB_00776f84;
  }
  if ((param_2 == 2) && (0 < iStack_c)) {
    do {
      FUN_007703f4((int)&uStack_8 + 3,1);
      if ((uStack_8._3_1_ < 0x80) || (iVar6 < 1)) {
        if (uStack_8._3_1_ < 0x2a) {
          pbVar3[iVar6] = 0;
        }
        else if (uStack_8._3_1_ < 0x54) {
          pbVar3[iVar6] = 0xff;
        }
      }
      else {
        pbVar3[iVar6] = pbVar3[iVar6 + -1];
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iStack_c);
  }
  if (param_4 != -1) {
    bVar5 = (byte)iStack_10;
    if (param_4 == 0) {
      cVar2 = '\x01';
    }
    else {
      if (iStack_10 == 0) {
        pbVar3[1] = pbVar3[1] | 0x80;
        *pbVar3 = 1;
        goto LAB_00776f56;
      }
      bVar5 = bVar5 - 1;
      cVar2 = '\x03';
    }
    *pbVar3 = *pbVar3 | cVar2 << (bVar5 & 0x1f);
  }
LAB_00776f56:
  *pbVar3 = *pbVar3 & ~(byte)(0xff << (cVar1 + 1U & 0x1f));
  if (param_5 != 0) {
    pbVar3[iStack_c + -1] = pbVar3[iStack_c + -1] | 1;
  }
  iVar6 = FUN_0076b106(pbVar3,iStack_c,param_3);
  if (iVar6 != 0) {
    local_14 = 1;
  }
LAB_00776f84:
  FUN_0076b8c7(pbVar3,iStack_c);
  FUN_0076374b(pbVar3);
  return local_14;
}

