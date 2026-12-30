// FUN_004637e5 at 004637e5

void FUN_004637e5(int *param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *local_b8;
  int local_b4;
  int local_b0;
  uint *local_ac;
  undefined1 local_a8 [88];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  do {
    puVar10 = (undefined4 *)*param_1;
    while( true ) {
      if (puVar10 == (undefined4 *)param_1[1]) {
        FUN_004012fd();
        puVar7 = local_ac;
        local_ac[0xe] = 1;
        FUN_0063ec50((int)local_ac);
        uVar9 = 0;
        iVar3 = FUN_0063edf0();
        if (iVar3 != 0) {
          do {
            uVar4 = FUN_0063edf0();
            if ((uVar9 < uVar4) && (iVar3 = FUN_0063ee70((int)puVar7), iVar3 != 0)) {
              if (puVar7[4] != 0) {
                piVar5 = FUN_00639400((int *)puVar7[4],&local_b4,(char *)&PTR_s__0071f3d8,0,2,3);
                (*(code *)**(undefined4 **)*piVar5)(&local_b0,"scripts\\CarDef.txt",0);
                FUN_0040c332(&local_b4);
                if (local_b0 != 0) {
                  FUN_0063ee10();
                  FUN_005700d0(local_50);
                  FUN_0045eb46(extraout_ECX,local_50);
                  FUN_00637a30(&local_b0,local_a8,(int *)&local_b8);
                  (**(code **)*local_b8)(0);
                  FUN_0056f0d0();
                  puVar7 = local_ac;
                  if (local_b0 != 0) {
                    FUN_0056f0d0();
                    local_b0 = 0;
                    puVar7 = local_ac;
                  }
                }
              }
              if (puVar7[3] == 2) {
                FUN_0063efd0();
              }
            }
            uVar9 = uVar9 + 1;
            uVar4 = FUN_0063edf0();
          } while (uVar9 < uVar4);
        }
        FUN_00463708(param_1);
        FUN_0056f0d0();
        __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
        return;
      }
      puVar7 = (uint *)*puVar10;
      local_ac = puVar7;
      iVar3 = FUN_00457ee7();
      puVar2 = local_ac;
      if (iVar3 != 0) break;
      puVar10 = puVar10 + 1;
    }
    uVar9 = param_1[0x1a8];
    uVar4 = 0;
    if (uVar9 != 0) {
      puVar8 = (uint *)(param_1 + 0x18);
      do {
        if (*puVar8 == (*puVar7 & 0xff)) {
          param_1[uVar4 * 2 + 0x18] = param_1[uVar9 * 2 + 0x16];
          param_1[uVar4 * 2 + 0x19] = param_1[uVar9 * 2 + 0x17];
          param_1[0x1a8] = param_1[0x1a8] + -1;
          break;
        }
        uVar4 = uVar4 + 1;
        puVar8 = puVar8 + 2;
      } while (uVar4 < uVar9);
    }
    FUN_00462a71();
    FUN_0056e3b0((int)puVar2);
    puVar1 = (undefined4 *)param_1[1];
    puVar6 = puVar10 + 1;
    iVar3 = (int)puVar6 - (int)puVar10;
    if (puVar6 != puVar1) {
      do {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *puVar6;
        }
        puVar6 = puVar6 + 1;
        puVar10 = puVar10 + 1;
      } while (puVar6 != (undefined4 *)param_1[1]);
    }
    param_1[1] = (int)(puVar1 + -(iVar3 >> 2));
  } while( true );
}

