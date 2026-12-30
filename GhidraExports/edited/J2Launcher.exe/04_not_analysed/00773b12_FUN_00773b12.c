// FUN_00773b12 at 00773b12

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00773b12(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  int *local_10;
  undefined4 local_c;
  int *local_8;
  
  local_8 = (int *)0x773b1d;
  local_c = 0;
  iVar2 = FUN_007645d5(param_6);
  if (param_5 != iVar2) {
    FUN_00762a94(4,0x77,0x77,s___crypto_rsa_rsa_sign_c_00c85488,0x9a);
    return 0;
  }
  if (((*(byte *)(param_6 + 0x3c) & 0x40) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_6 + 8) + 0x30), pcVar1 != (code *)0x0)) {
    uVar3 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar3;
  }
  piVar4 = (int *)FUN_007635ad(param_5,s___crypto_rsa_rsa_sign_c_00c85488,0xa4);
  local_8 = piVar4;
  if (piVar4 == (int *)0x0) {
    FUN_00762a94(4,0x77,0x41,s___crypto_rsa_rsa_sign_c_00c85488,0xa7);
    return local_c;
  }
  if ((param_1 == 0x72) && (param_3 != 0x24)) {
    uVar7 = 0xab;
    uVar3 = 0x83;
LAB_00773c1c:
    FUN_00762a94(4,0x77,uVar3,s___crypto_rsa_rsa_sign_c_00c85488,uVar7);
    goto LAB_00773cf8;
  }
  iVar2 = FUN_00764628(param_5,param_4,piVar4,param_6,1);
  if (iVar2 < 1) goto LAB_00773cf8;
  if (param_1 == 0x72) {
    if (iVar2 == 0x24) {
      iVar2 = 9;
      bVar6 = true;
      piVar4 = local_8;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *piVar4 == *param_2;
        piVar4 = piVar4 + 1;
        param_2 = param_2 + 1;
      } while (bVar6);
      if (bVar6) {
        local_c = 1;
        goto LAB_00773cf8;
      }
    }
    uVar7 = 0xb5;
    uVar3 = 0x68;
    goto LAB_00773c1c;
  }
  local_10 = piVar4;
  piVar4 = (int *)FUN_007650d4(0,&local_10,iVar2);
  if (piVar4 == (int *)0x0) goto LAB_00773cf8;
  if (local_10 == (int *)(iVar2 + (int)local_8)) {
    if ((*(int *)(*piVar4 + 4) != 0) && (iVar2 = FUN_00771119(*(int *)(*piVar4 + 4)), iVar2 != 5)) {
      uVar3 = 0xc9;
      goto LAB_00773ce2;
    }
    iVar2 = FUN_0076c1d1(*(undefined4 *)*piVar4);
    if (iVar2 != param_1) {
      if (((param_1 == 4) && (iVar2 == 8)) || ((param_1 == 3 && (iVar2 == 7)))) {
        FID_conflict__fwprintf
                  ((FILE *)&DAT_00ae9460,(wchar_t *)s_signature_has_problems__re_make_w_00c854a0);
        goto LAB_00773caf;
      }
      uVar3 = 0xe4;
      uVar7 = 100;
      goto LAB_00773ce5;
    }
LAB_00773caf:
    if (*(int *)piVar4[1] != param_3) {
LAB_00773cdd:
      uVar3 = 0xeb;
      goto LAB_00773ce2;
    }
    bVar6 = true;
    pcVar5 = (char *)((int *)piVar4[1])[2];
    do {
      if (param_3 == 0) break;
      param_3 = param_3 + -1;
      bVar6 = (char)*param_2 == *pcVar5;
      param_2 = (int *)((int)param_2 + 1);
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) goto LAB_00773cdd;
    local_c = 1;
  }
  else {
    uVar3 = 0xc0;
LAB_00773ce2:
    uVar7 = 0x68;
LAB_00773ce5:
    FUN_00762a94(4,0x77,uVar7,s___crypto_rsa_rsa_sign_c_00c85488,uVar3);
  }
  FUN_00765104(piVar4);
LAB_00773cf8:
  FUN_0076b8c7(local_8,param_5);
  FUN_0076374b(local_8);
  return local_c;
}

