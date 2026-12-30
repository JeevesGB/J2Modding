// FUN_0077258f at 0077258f

int FUN_0077258f(int *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  uVar1 = *(uint *)(*param_1 + 4);
  if (0x20 < uVar1) {
    FUN_0076630c(s___crypto_evp_evp_enc_c_00c85308,0x15c,s_b_<__sizeof_ctx_>buf_00c85344);
  }
  if (uVar1 != 1) {
    uVar2 = param_1[3];
    if ((*(byte *)((int)param_1 + 0x5d) & 1) == 0) {
      uVar4 = uVar1 - uVar2;
      if (uVar2 < uVar1) {
        uVar3 = (undefined1)uVar4;
        puVar7 = (undefined4 *)(uVar2 + 0x30 + (int)param_1);
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar7 = CONCAT22(CONCAT11(uVar3,uVar3),CONCAT11(uVar3,uVar3));
          puVar7 = puVar7 + 1;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar7 = uVar3;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
      }
      iVar5 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_1 + 0xc,uVar1);
      if (iVar5 == 0) {
        return 0;
      }
      *param_3 = uVar1;
      return iVar5;
    }
    if (uVar2 != 0) {
      FUN_00762a94(6,0x7f,0x8a,s___crypto_evp_evp_enc_c_00c85308,0x167);
      return 0;
    }
  }
  *param_3 = 0;
  return 1;
}

