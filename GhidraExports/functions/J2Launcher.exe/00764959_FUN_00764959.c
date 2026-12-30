// FUN_00764959 at 00764959

undefined4 FUN_00764959(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = param_1[1];
  param_1[2] = param_1[2] & 0xfffffffd;
  if (((iVar2 == 0) || ((int *)*param_1 == (int *)0x0)) ||
     ((param_2 != (int *)0x0 && (*param_2 != *(int *)*param_1)))) {
    if (param_2 == (int *)0x0) {
      if (*param_1 != 0) goto LAB_007649e9;
      uVar4 = 0xc0;
      uVar3 = 0x8b;
    }
    else {
      if (iVar2 != 0) {
        FUN_0076e863(iVar2);
      }
      if (param_3 == 0) {
        param_3 = FUN_007704c6(*param_2);
LAB_007649cb:
        if (param_3 == 0) {
          param_1[1] = 0;
        }
        else {
          param_2 = (int *)FUN_007704d7(param_3,*param_2);
          if (param_2 == (int *)0x0) {
            uVar4 = 0xb0;
            goto LAB_007649b2;
          }
          param_1[1] = param_3;
        }
LAB_007649e9:
        piVar1 = (int *)*param_1;
        if (piVar1 != param_2) {
          if ((piVar1 != (int *)0x0) && (piVar1[0x11] != 0)) {
            FUN_0076374b(param_1[3]);
          }
          *param_1 = (int)param_2;
          if (param_2[0x11] != 0) {
            iVar2 = FUN_007635ad(param_2[0x11],s___crypto_evp_digest_c_00c7f13c,0xca);
            param_1[3] = iVar2;
          }
        }
        goto LAB_00764a21;
      }
      iVar2 = FUN_0076e80c(param_3);
      if (iVar2 != 0) goto LAB_007649cb;
      uVar4 = 0xa2;
LAB_007649b2:
      uVar3 = 0x86;
    }
    FUN_00762a94(6,0x80,uVar3,s___crypto_evp_digest_c_00c7f13c,uVar4);
    uVar3 = 0;
  }
  else {
LAB_00764a21:
    uVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  }
  return uVar3;
}

