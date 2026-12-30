// FUN_004e521a at 004e521a

int FUN_004e521a(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_c;
  int local_8;
  
  puVar2 = param_1;
  local_8 = FUN_005388b3(1);
  if (-1 < local_8) {
    if (param_1 == (undefined4 *)0x0) {
      local_8 = -0x7ff8ffa9;
    }
    else {
      uVar1 = param_1[1];
      iVar3 = FUN_00543191(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4));
      if (iVar3 == 0) {
        local_8 = -0x7ff8fff2;
      }
      else {
        uVar4 = 0;
        if (uVar1 != 0) {
          iVar6 = 0;
          do {
            *(uint *)(iVar3 + uVar4 * 4) = (*(uint *)(iVar6 + param_1[2]) & 0x7fff) - 0x100;
            uVar4 = uVar4 + 1;
            iVar6 = iVar6 + 0x18;
          } while (uVar4 < uVar1);
        }
        iVar6 = FUN_00543191(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar1 * 4));
        if (iVar6 == 0) {
          local_8 = -0x7ff8fff2;
        }
        else {
          local_c = 0;
          local_8 = FUN_0083d268(*param_1,uVar1,iVar3,uVar1,&local_c,iVar6,&LAB_004e4b25);
          uVar4 = 0;
          if (-1 < local_8) {
            param_1 = (undefined4 *)uVar1;
            if (local_c < uVar1) {
              param_1 = (undefined4 *)local_c;
            }
            if (param_1 != (undefined4 *)0x0) {
              iVar5 = 0;
              do {
                *(undefined1 *)(iVar5 + 8 + puVar2[2]) = 1;
                *(undefined4 *)(iVar5 + 0x10 + puVar2[2]) = *(undefined4 *)(iVar6 + uVar4 * 4);
                uVar4 = uVar4 + 1;
                iVar5 = iVar5 + 0x18;
              } while (uVar4 < param_1);
            }
            if (uVar4 < uVar1) {
              iVar5 = uVar4 * 0x18;
              iVar7 = uVar1 - uVar4;
              do {
                *(undefined1 *)(iVar5 + 8 + puVar2[2]) = 1;
                *(undefined4 *)(iVar5 + 0x10 + puVar2[2]) = 0;
                iVar5 = iVar5 + 0x18;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
          }
          FUN_005431b5(iVar6);
        }
        FUN_005431b5(iVar3);
      }
    }
  }
  return local_8;
}

