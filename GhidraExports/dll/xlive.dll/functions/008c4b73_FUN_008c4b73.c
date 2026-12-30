// FUN_008c4b73 at 008c4b73

uint __thiscall FUN_008c4b73(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  iVar2 = DAT_00a7b3a0;
  local_c = param_1;
  local_8 = param_1;
  if (param_2 == *(int *)(param_1 + 8)) {
    FUN_008bd23f(0);
    uVar1 = 0;
    *param_3 = 1;
  }
  else {
    if (param_2 == *(int *)(param_1 + 0xc)) {
      iVar2 = FUN_008bd252(2);
      if (iVar2 == 0) {
        *(uint *)(DAT_00a7b3a0 + 0x25c) = *(uint *)(DAT_00a7b3a0 + 0x25c) | 0x100000;
        uVar1 = FUN_0053a021(*(undefined4 *)(DAT_00a7b3a0 + 0x58),0);
        if (0 < (int)uVar1) {
          uVar1 = uVar1 & 0xffff | 0x80070000;
        }
      }
      else {
        uVar3 = FUN_0054cbf7(0);
        FUN_0054c1f0(0x59,0x10);
        FUN_0054cc52(uVar3);
        local_c = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x7d);
        local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x56);
        uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x5d);
        uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x6e);
        uVar1 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar4,uVar3,2,&local_c,0,FUN_008c4a7d,2);
      }
    }
    else {
      if (param_2 != *(int *)(param_1 + 0x10)) {
        *param_3 = 0;
        return 0;
      }
      uVar3 = FUN_008c49ac(*(undefined4 *)(param_1 + 4));
      uVar1 = FUN_0093c158(uVar3,PTR_u_signinPassport_xur_00a69830,iVar2,&param_2);
      if (-1 < (int)uVar1) {
        *(int *)(DAT_00a7b3a0 + 0x228) = param_2;
        uVar1 = FUN_0093c4c9(*(undefined4 *)(param_1 + 4),0,param_2,
                             *(undefined4 *)(DAT_00a7b3a0 + 0x58));
      }
    }
    *param_3 = 1;
  }
  return uVar1;
}

