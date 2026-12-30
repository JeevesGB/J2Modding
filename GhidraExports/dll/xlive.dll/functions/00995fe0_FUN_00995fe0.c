// FUN_00995fe0 at 00995fe0

uint FUN_00995fe0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 uint param_6,undefined4 param_7,uint param_8,uint *param_9,int param_10,
                 undefined2 *param_11,int param_12,int *param_13)

{
  ushort uVar1;
  undefined2 *puVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ushort *local_8;
  
  puVar2 = param_11;
  local_8 = (ushort *)0x0;
  *param_9 = 0;
  if ((param_3 == 0) && (param_4 == 0)) {
    param_8 = 0x80070057;
  }
  else {
    iVar4 = thunk_FUN_005453b2();
    if (iVar4 == 0) {
      uVar5 = 200;
      if (param_8 < 0xc9) {
        uVar5 = param_8;
      }
      iVar4 = uVar5 * 0x20c + 6;
      uVar5 = FUN_00543057(0,iVar4,&local_8);
      if (-1 < (int)uVar5) {
        uVar6 = FUN_005453ee(1);
        uVar7 = FUN_0097ea57(param_5,param_3,param_4,param_1,param_2,0,param_7,param_8,iVar4,local_8
                             ,0);
        uVar5 = FUN_00992ab2(0,uVar7);
        FUN_005453ee(uVar6);
        if ((int)uVar5 < 0) {
          uVar5 = uVar7;
          if (0 < (int)uVar7) {
            uVar5 = uVar7 & 0xffff | 0x80070000;
          }
        }
        else {
          uVar3 = *local_8;
          if ((ushort)param_8 <= *local_8) {
            uVar3 = (ushort)param_8;
          }
          uVar1 = 0;
          *local_8 = uVar3;
          if (*local_8 != 0) {
            do {
              puVar8 = (undefined4 *)((uint)uVar1 * 0x24 + param_10);
              puVar9 = (undefined4 *)((uint)uVar1 * 0x36 + *(int *)(local_8 + 1));
              puVar10 = puVar8;
              for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar10 = 0;
                puVar10 = puVar10 + 1;
              }
              *puVar8 = *puVar9;
              puVar8[5] = *(undefined4 *)((int)puVar9 + 0x15);
              puVar8[4] = *(undefined4 *)((int)puVar9 + 0x19);
              uVar7 = puVar9[4];
              puVar8[8] = uVar7 & 0xfffffff8;
              puVar8[8] = *(byte *)(puVar9 + 5) & 7 | uVar7 & 0xfffffff8;
              if ((param_6 & 1) != 0) {
                puVar8[1] = param_11;
                if ((*(int *)((int)puVar9 + 0x1e) == 0) || (*(byte *)((int)puVar9 + 0x1d) < 2)) {
                  *param_11 = 0;
                  iVar4 = 1;
                }
                else {
                  iVar4 = FUN_00992b34(param_11,*(int *)((int)puVar9 + 0x1e),0x21);
                }
                param_11 = param_11 + iVar4;
                if ((undefined2 *)((int)puVar2 + param_12) < param_11) goto LAB_00996204;
              }
              if ((param_6 & 2) != 0) {
                puVar8[2] = param_11;
                if ((*(int *)((int)puVar9 + 0x23) == 0) || (*(byte *)((int)puVar9 + 0x22) < 2)) {
                  *param_11 = 0;
                  iVar4 = 1;
                }
                else {
                  iVar4 = FUN_00992b34(param_11,*(int *)((int)puVar9 + 0x23),0x65);
                }
                param_11 = param_11 + iVar4;
                if ((undefined2 *)((int)puVar2 + param_12) < param_11) goto LAB_00996204;
              }
              if ((param_6 & 4) != 0) {
                puVar8[3] = param_11;
                if ((puVar9[10] == 0) || (*(byte *)((int)puVar9 + 0x27) < 2)) {
                  *param_11 = 0;
                  iVar4 = 1;
                }
                else {
                  iVar4 = FUN_00992b34(param_11,puVar9[10],0x65);
                }
                param_11 = param_11 + iVar4;
                if ((undefined2 *)((int)puVar2 + param_12) < param_11) goto LAB_00996204;
              }
              if ((*(byte *)((int)puVar8 + 0x22) & 1) != 0) {
                puVar8[6] = puVar9[1];
                puVar8[7] = puVar9[2];
              }
              uVar1 = uVar1 + 1;
            } while (uVar1 < *local_8);
          }
          if ((undefined2 *)(param_12 + (int)puVar2) < param_11) {
LAB_00996204:
            param_8 = 0x8007006f;
            uVar5 = param_8;
          }
          else {
            *param_13 = (int)param_11 - (int)puVar2;
            *param_9 = (uint)*local_8;
          }
        }
      }
    }
    else {
      param_8 = 0x80004004;
      uVar5 = param_8;
    }
    param_8 = uVar5;
    if (local_8 != (ushort *)0x0) {
      FUN_005430c2(local_8);
    }
  }
  return param_8;
}

