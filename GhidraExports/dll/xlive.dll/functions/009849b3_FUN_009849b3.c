// FUN_009849b3 at 009849b3

int __thiscall FUN_009849b3(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined1 local_24 [4];
  byte *local_20;
  uint local_1c;
  int local_18;
  byte local_14 [4];
  undefined1 local_10;
  byte local_f;
  ushort local_c [2];
  undefined1 local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  
  local_10 = 0;
  local_18 = 0;
  local_f = 0;
  if (param_2 < 0x10) {
    iVar2 = FUN_004e34e7(&local_6);
    if (iVar2 < 0) {
      return iVar2;
    }
    bVar3 = local_6 >> 2 & 3;
    if (((local_6 >> 2 & 3) != 0) && ((bVar3 == 1 || (bVar3 == 2)))) {
      iVar2 = FUN_00982a27(local_c);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (((local_6 & 0x80) != 0) && (iVar2 = FUN_004e34e7(&local_8), iVar2 < 0)) {
        return iVar2;
      }
      if (((local_6 & 0x40) != 0) && (iVar2 = FUN_00982a27(local_c), iVar2 < 0)) {
        return iVar2;
      }
      if ((local_6 & 0x20) != 0) {
        iVar2 = FUN_004e3504(local_14);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (((local_14[0] & 0x80) != 0) && (iVar2 = FUN_00982a27(local_c), iVar2 < 0)) {
          return iVar2;
        }
      }
      if ((local_6 & 0xc) == 8) {
        iVar2 = FUN_0098497c(&local_10,local_c);
        if (iVar2 < 0) {
          return iVar2;
        }
        local_18 = 0;
      }
      do {
        if ((local_6 & 0xc) == 8) {
          if ((ushort)local_18 < local_f) {
            iVar2 = FUN_00982a08(&local_7);
            if (iVar2 < 0) {
              return iVar2;
            }
            uVar4 = 0;
            if (local_7 != 0) {
              do {
                iVar2 = FUN_00982a27(local_c);
                if (iVar2 < 0) {
                  return iVar2;
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < local_7);
            }
            iVar2 = FUN_00982a27(local_c);
            if (iVar2 < 0) {
              return iVar2;
            }
            local_1c = (uint)local_c[0];
            iVar2 = FUN_00982ac9(&local_20,&local_1c);
            if (iVar2 < 0) {
              return iVar2;
            }
            local_5 = *local_20;
          }
          else {
            iVar2 = FUN_004e34e7(&local_5);
            if (iVar2 < 0) {
              return iVar2;
            }
            bVar5 = (local_5 & 0xc) == 0xc;
LAB_00984abe:
            if (!bVar5) {
              return -0x7fffbffb;
            }
          }
        }
        else {
          uVar1 = *(undefined4 *)(param_1 + 0xc);
          iVar2 = FUN_004e34e7(&local_5);
          if (iVar2 < 0) {
            return iVar2;
          }
          bVar3 = local_5 >> 2 & 3;
          if (bVar3 == 0) {
            if (((local_5 & 0x80) != 0) && (iVar2 = FUN_004e34e7(&local_8), iVar2 < 0)) {
              return iVar2;
            }
            if (((local_5 & 0x40) != 0) && (iVar2 = FUN_00982a27(local_c), iVar2 < 0)) {
              return iVar2;
            }
            if ((local_5 & 0x20) != 0) {
              iVar2 = FUN_004e3504(local_14);
              if (iVar2 < 0) {
                return iVar2;
              }
              if (((local_14[0] & 0x80) != 0) && (iVar2 = FUN_00982a27(local_c), iVar2 < 0)) {
                return iVar2;
              }
            }
            if ((local_5 & 0x10) == 0) goto LAB_00984b88;
            iVar2 = FUN_00984949(local_24);
          }
          else {
            if (bVar3 == 0) {
              return -0x7fffbffb;
            }
            if (2 < bVar3) {
              bVar5 = bVar3 == 3;
              goto LAB_00984abe;
            }
            FUN_00982869(uVar1);
            iVar2 = FUN_009849b3(param_2 + 1);
          }
          if (iVar2 < 0) {
            return iVar2;
          }
        }
LAB_00984b88:
        if ((local_6 & 0xc) == 8) {
          local_18 = local_18 + 1;
        }
        if ((local_5 & 0xc) == 0xc) {
          return iVar2;
        }
      } while( true );
    }
  }
  return -0x7fffbffb;
}

