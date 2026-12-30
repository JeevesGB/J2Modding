// FUN_008e408f at 008e408f

void __thiscall FUN_008e408f(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 local_a0;
  uint local_9c;
  undefined4 local_98;
  int local_94;
  uint local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70 [9];
  int local_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 local_34;
  int local_32;
  int local_2e;
  uint local_2a;
  int local_26;
  int local_22;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_90 = 0;
  uVar5 = *(uint *)(param_2 + 0x200);
  uVar7 = -(uint)(uVar5 != 0) & param_2;
  local_98 = param_1;
  if (uVar7 != 0) {
    puVar1 = *(undefined4 **)(uVar7 + 8);
    uVar7 = -(uint)(1 < uVar5) & param_2 + 0x10;
    if (uVar7 != 0) {
      piVar2 = *(int **)(uVar7 + 8);
      uVar7 = -(uint)(2 < uVar5) & param_2 + 0x20;
      if (uVar7 != 0) {
        local_94 = **(int **)(uVar7 + 8);
        uVar7 = -(uint)(3 < uVar5) & param_2 + 0x30;
        if (uVar7 != 0) {
          uVar3 = **(undefined4 **)(uVar7 + 8);
          uVar5 = -(uint)(4 < uVar5) & param_2 + 0x40;
          if ((((uVar5 != 0) && (uVar4 = *(undefined4 *)(uVar5 + 8), puVar1 != (undefined4 *)0x0))
              && (piVar2 != (int *)0x0)) &&
             (((*piVar2 != 0 || piVar2[1] != 0 && (piVar2[2] != 0)) &&
              ((local_94 < 3 && (iVar6 = FUN_008d6a7a(*puVar1,puVar1[1],&local_a0), iVar6 != 0))))))
          {
            local_9c = 2;
            if (local_94 != 2) {
              local_9c = (uint)(local_94 == 1);
            }
            uVar5 = FUN_009819d9(0x1a,*puVar1,puVar1[1],*piVar2,piVar2[1],piVar2[3],piVar2[4],
                                 local_9c,uVar4);
            if (uVar5 == 0x3e5) {
              uVar5 = 0;
            }
            if (uVar5 == 0) {
              if (local_94 == 1) {
                memset(&local_8c,0,0x54);
                local_8c = *puVar1;
                local_88 = puVar1[1];
                local_84 = *piVar2;
                local_80 = piVar2[1];
                local_7c = piVar2[2];
                local_78 = piVar2[3];
                local_74 = piVar2[4];
                piVar8 = piVar2 + 5;
                piVar9 = local_70;
                for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *piVar9 = *piVar8;
                  piVar8 = piVar8 + 1;
                  piVar9 = piVar9 + 1;
                }
                local_4c = piVar2[0xe];
                iStack_48 = piVar2[0xf];
                iStack_44 = piVar2[0x10];
                iStack_40 = piVar2[0x11];
                local_3c = uVar3;
                FUN_008d73d6(&local_8c);
                FUN_005091af(0x2000002,local_a0);
              }
              local_34 = 0x14;
              local_2a = local_9c & 0xffff;
              local_38 = 0;
              local_26 = piVar2[3];
              local_22 = piVar2[4];
              local_32 = *piVar2;
              local_2e = piVar2[1];
              FUN_008d5e8e(local_a0,0x11,1,&local_38);
            }
            else {
              local_90 = uVar5;
              if (0 < (int)uVar5) {
                local_90 = uVar5 & 0xffff | 0x80070000;
              }
            }
            goto LAB_008e42c2;
          }
        }
      }
    }
  }
  local_90 = 0x80070057;
LAB_008e42c2:
  FUN_0045228a();
  return;
}

