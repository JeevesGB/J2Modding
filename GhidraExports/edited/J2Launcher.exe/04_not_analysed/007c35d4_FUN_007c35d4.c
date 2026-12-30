// FUN_007c35d4 at 007c35d4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_007c35d4(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_58 [5];
  undefined4 local_44 [4];
  undefined1 local_34 [16];
  undefined1 local_24 [16];
  int local_14;
  int local_10;
  uint local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x417c35df;
  local_c = 0;
  FUN_0076494c(local_34);
  FUN_0076494c(local_24);
  local_10 = 0;
  if (0 < param_3) {
    do {
      uVar4 = local_c + 1;
      local_c = uVar4;
      if (0x10 < uVar4) {
        FUN_00762a94(0x14,0xee,0x44,s___ssl_s3_enc_c_00c8dd70,0x9c);
        return 0;
      }
      if (uVar4 != 0) {
        uVar2 = uStack_8._3_1_;
        uVar6 = CONCAT11(uStack_8._3_1_,uStack_8._3_1_);
        puVar7 = local_44;
        local_14 = param_1;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar7 = CONCAT22(uVar6,uVar6);
          puVar7 = puVar7 + 1;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar7 = uVar2;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
      }
      uStack_8 = CONCAT13(uStack_8._3_1_ + '\x01',(undefined3)uStack_8);
      uVar3 = FUN_00774325(0);
      FUN_00764959(local_24,uVar3);
      FUN_00764a59(local_24,local_44,local_c);
      FUN_00764a59(local_24,*(int *)(param_1 + 0xbc) + 0x14,
                   *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x10));
      FUN_00764a59(local_24,*(int *)(param_1 + 0x58) + 0x98,0x20);
      FUN_00764a59(local_24,*(int *)(param_1 + 0x58) + 0xb8,0x20);
      FUN_00764a6f(local_24,local_58,0);
      uVar3 = FUN_0076c69d(0);
      FUN_00764959(local_34,uVar3);
      FUN_00764a59(local_34,*(int *)(param_1 + 0xbc) + 0x14,
                   *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x10));
      FUN_00764a59(local_34,local_58,0x14);
      iVar1 = local_10;
      local_14 = local_10 + 0x10;
      if (param_3 < local_14) {
        FUN_00764a6f(local_34,local_58,0);
        puVar7 = local_58;
        puVar8 = param_2;
        for (uVar4 = (uint)(param_3 - iVar1) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar4 = param_3 - iVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
      }
      else {
        FUN_00764a6f(local_34,param_2,0);
      }
      local_10 = local_14;
      param_2 = param_2 + 4;
    } while (local_14 < param_3);
  }
  FUN_0076b8c7(local_58,0x14);
  FUN_00764ae1(local_34);
  FUN_00764ae1(local_24);
  return 1;
}

