// FUN_007728e8 at 007728e8

undefined4 FUN_007728e8(int *param_1,int *param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_6 == -1) {
    param_6 = param_1[2];
  }
  else {
    if (param_6 != 0) {
      param_6 = 1;
    }
    param_1[2] = param_6;
  }
  if (((param_1[1] == 0) || ((int *)*param_1 == (int *)0x0)) ||
     ((param_2 != (int *)0x0 && (*param_2 != *(int *)*param_1)))) {
    if (param_2 == (int *)0x0) {
      if (*param_1 != 0) goto LAB_00772a21;
      uVar7 = 0xb9;
      uVar6 = 0x83;
    }
    else {
      FUN_0077282a(param_1);
      param_1[2] = param_6;
      if (param_3 == 0) {
        param_3 = FUN_00778ee5(*param_2);
LAB_00772984:
        if (param_3 == 0) {
          param_1[1] = 0;
        }
        else {
          param_2 = (int *)FUN_00778ef6(param_3,*param_2);
          if (param_2 == (int *)0x0) {
            uVar7 = 0x90;
            goto LAB_0077295f;
          }
          param_1[1] = param_3;
        }
        *param_1 = (int)param_2;
        if (param_2[8] == 0) {
          param_1[0x18] = 0;
        }
        else {
          iVar1 = FUN_007635ad(param_2[8],s___crypto_evp_evp_enc_c_00c85308,0xa1);
          param_1[0x18] = iVar1;
          if (iVar1 == 0) {
            uVar7 = 0xa4;
            uVar6 = 0x41;
            goto LAB_00772969;
          }
        }
        iVar1 = param_2[2];
        param_1[0x17] = 0;
        param_1[0x16] = iVar1;
        if (((*(byte *)(*param_1 + 0x10) & 0x40) == 0) ||
           (iVar1 = FUN_00772880(param_1,0,0,0), iVar1 != 0)) goto LAB_00772a21;
        uVar7 = 0xb2;
      }
      else {
        iVar1 = FUN_0076e80c(param_3);
        if (iVar1 != 0) goto LAB_00772984;
        uVar7 = 0x7f;
      }
LAB_0077295f:
      uVar6 = 0x86;
    }
LAB_00772969:
    FUN_00762a94(6,0x7b,uVar6,s___crypto_evp_evp_enc_c_00c85308,uVar7);
  }
  else {
LAB_00772a21:
    iVar1 = *(int *)(*param_1 + 4);
    if (((iVar1 != 1) && (iVar1 != 8)) && (iVar1 != 0x10)) {
      FUN_0076630c(s___crypto_evp_evp_enc_c_00c85308,0xc2,
                   s_ctx_>cipher_>block_size____1____c_00c853b0);
    }
    uVar2 = *(uint *)(*param_1 + 0x10);
    if (((uVar2 & 0x10) == 0) && (uVar2 = uVar2 & 7, 1 < uVar2)) {
      if (uVar2 != 2) {
        if (uVar2 < 3) {
          return 0;
        }
        if (4 < uVar2) {
          return 0;
        }
        param_1[0x14] = 0;
      }
      if (0x10 < *(int *)(*param_1 + 0xc)) {
        FUN_0076630c(s___crypto_evp_evp_enc_c_00c85308,0xd3,
                     s_EVP_CIPHER_CTX_iv_length_ctx__<__00c85374);
      }
      if (param_5 != (int *)0x0) {
        uVar2 = *(uint *)(*param_1 + 0xc);
        piVar4 = param_5;
        piVar5 = param_1 + 4;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(char *)piVar5 = (char)*piVar4;
          piVar4 = (int *)((int)piVar4 + 1);
          piVar5 = (int *)((int)piVar5 + 1);
        }
      }
      uVar2 = *(uint *)(*param_1 + 0xc);
      piVar4 = param_1 + 4;
      piVar5 = param_1 + 8;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(char *)piVar5 = (char)*piVar4;
        piVar4 = (int *)((int)piVar4 + 1);
        piVar5 = (int *)((int)piVar5 + 1);
      }
    }
    if (((param_4 == 0) && ((*(byte *)(*param_1 + 0x10) & 0x20) == 0)) ||
       (iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_4,param_5,param_6), iVar1 != 0)) {
      param_1[3] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = *(int *)(*param_1 + 4) + -1;
      return 1;
    }
  }
  return 0;
}

