// FUN_008e3b75 at 008e3b75

int FUN_008e3b75(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  uVar4 = *(uint *)(param_1 + 0x200);
  uVar6 = -(uint)(uVar4 != 0) & param_1;
  if (uVar6 == 0) {
    return -0x7ff8ffa9;
  }
  uVar6 = **(uint **)(uVar6 + 8);
  uVar7 = -(uint)(1 < uVar4) & param_1 + 0x10;
  if (uVar7 != 0) {
    uVar7 = **(uint **)(uVar7 + 8);
    uVar8 = -(uint)(2 < uVar4) & param_1 + 0x20;
    if (uVar8 != 0) {
      puVar1 = *(undefined4 **)(uVar8 + 8);
      uVar2 = *puVar1;
      uVar3 = puVar1[1];
      uVar8 = -(uint)(3 < uVar4) & param_1 + 0x30;
      if (uVar8 != 0) {
        uVar8 = **(uint **)(uVar8 + 8);
        uVar9 = -(uint)(4 < uVar4) & param_1 + 0x40;
        if (uVar9 != 0) {
          uVar9 = **(uint **)(uVar9 + 8);
          uVar4 = -(uint)(5 < uVar4) & param_1 + 0x50;
          if (uVar4 != 0) {
            puVar1 = *(undefined4 **)(uVar4 + 8);
            if ((((uVar7 < 0x3ff) && (puVar1 != (undefined4 *)0x0)) && (uVar6 < 0x100)) &&
               ((((uVar8 & 0xffe510) == 0 && ((uVar8 & 3) == 0)) && (uVar9 < 0xa8c1)))) {
              switch(uVar6) {
              case 1:
              case 8:
              case 10:
              case 0xb:
              case 0xc:
                if ((uVar8 & 0xff000000) != 0) {
                  return -0x7ff8ffa9;
                }
                if ((uVar8 & 0x40) != 0) {
                  return -0x7ff8ffa9;
                }
                if ((char)uVar8 < '\0') {
                  return -0x7ff8ffa9;
                }
                break;
              case 4:
                if ((uVar8 & 0x40) == 0) {
                  return -0x7ff8ffa9;
                }
                break;
              case 5:
              case 6:
                if (-1 < (char)uVar8) {
                  return -0x7ff8ffa9;
                }
                break;
              case 7:
                goto LAB_008e3d64;
              }
              iVar5 = FUN_00543057(0x25000000,0x20dc,&local_8);
              if (-1 < iVar5) {
                *local_8 = 0;
                local_8[1] = uVar6;
                local_8[2] = uVar8;
                local_8[3] = uVar7;
                local_8[4] = uVar9;
                local_8[5] = 0;
                local_8[7] = uVar2;
                local_8[8] = uVar3;
                local_8[9] = 0;
                local_8[10] = 0;
                *(undefined2 *)(local_8 + 0x432) = 0;
                *(undefined2 *)((int)local_8 + 0x10ca) = 0;
                local_8[0x433] = local_8 + 0x435;
                local_8[0x434] = local_8 + 0x435 + uVar7;
                local_8[6] = (0x3ff - uVar7) * 4;
                *puVar1 = local_8;
                return 0;
              }
            }
            else {
              iVar5 = -0x7ff8ffa9;
            }
            if (local_8 != (undefined4 *)0x0) {
              FUN_005430c2(local_8);
              return iVar5;
            }
            return iVar5;
          }
        }
LAB_008e3d64:
        return -0x7ff8ffa9;
      }
    }
  }
  return -0x7ff8ffa9;
}

