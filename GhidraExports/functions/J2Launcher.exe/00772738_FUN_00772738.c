// FUN_00772738 at 00772738

undefined4 FUN_00772738(int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  *param_3 = 0;
  uVar1 = *(uint *)(*param_1 + 4);
  if ((*(byte *)((int)param_1 + 0x5d) & 1) == 0) {
    if (1 < uVar1) {
      if ((param_1[3] == 0) && (param_1[0x19] != 0)) {
        if (0x20 < uVar1) {
          FUN_0076630c(s___crypto_evp_evp_enc_c_00c85308,0x1c9,s_b_<__sizeof_ctx_>final_00c8535c);
        }
        uVar3 = (uint)*(byte *)((int)param_1 + uVar1 + 0x6b);
        if ((uVar3 != 0) && ((int)uVar3 <= (int)uVar1)) {
          iVar5 = 0;
          if (uVar3 != 0) {
            pbVar2 = (byte *)((int)param_1 + uVar1 + 0x6c);
            do {
              pbVar2 = pbVar2 + -1;
              if (*pbVar2 != uVar3) {
                uVar7 = 0x1d4;
                goto LAB_007727f5;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)uVar3);
          }
          iVar5 = *(int *)(*param_1 + 4) - uVar3;
          iVar4 = 0;
          if (0 < iVar5) {
            do {
              *(undefined1 *)(iVar4 + param_2) = *(undefined1 *)((int)param_1 + iVar4 + 0x6c);
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar5);
          }
          *param_3 = iVar5;
          return 1;
        }
        uVar7 = 0x1cd;
LAB_007727f5:
        uVar6 = 100;
      }
      else {
        uVar7 = 0x1c6;
        uVar6 = 0x6d;
      }
      goto LAB_007727fc;
    }
  }
  else if (param_1[3] != 0) {
    uVar7 = 0x1bc;
    uVar6 = 0x8a;
LAB_007727fc:
    FUN_00762a94(6,0x65,uVar6,s___crypto_evp_evp_enc_c_00c85308,uVar7);
    return 0;
  }
  *param_3 = 0;
  return 1;
}

