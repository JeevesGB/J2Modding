// FUN_0076e3f4 at 0076e3f4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0076e3f4(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0x76e3ff;
  local_14 = 0;
  FUN_0076ee64(param_4);
  local_8 = FUN_0076ef0b(param_4);
  local_10 = FUN_0076ef0b(param_4);
  local_c = FUN_0076ef0b(param_4);
  if (((((*(byte *)(param_3 + 0x3c) & 4) == 0) ||
       (((*(int *)(param_3 + 0x44) != 0 ||
         (iVar1 = FUN_00775e0f((int *)(param_3 + 0x44),9,*(undefined4 *)(param_3 + 0x1c),param_4),
         iVar1 != 0)) &&
        (((*(byte *)(param_3 + 0x3c) & 4) == 0 ||
         ((*(int *)(param_3 + 0x48) != 0 ||
          (iVar1 = FUN_00775e0f((int *)(param_3 + 0x48),9,*(undefined4 *)(param_3 + 0x20),param_4),
          iVar1 != 0)))))))) &&
      (((*(byte *)(param_3 + 0x3c) & 2) == 0 ||
       ((*(int *)(param_3 + 0x40) != 0 ||
        (iVar1 = FUN_00775e0f((int *)(param_3 + 0x40),9,*(undefined4 *)(param_3 + 0x10),param_4),
        iVar1 != 0)))))) &&
     (iVar1 = FUN_0077687d(0,local_8,param_2,*(undefined4 *)(param_3 + 0x20),param_4), iVar1 != 0))
  {
    if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
      puVar2 = *(undefined4 **)(param_3 + 0x28);
      local_28 = *puVar2;
      local_24 = puVar2[1];
      local_20 = puVar2[2];
      local_1c = puVar2[3];
      local_18 = puVar2[4] & 0xfffffffe | local_18 & 1 | 6;
      puVar2 = &local_28;
    }
    else {
      puVar2 = *(undefined4 **)(param_3 + 0x28);
    }
    iVar1 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                      (local_10,local_8,puVar2,*(undefined4 *)(param_3 + 0x20),param_4,
                       *(undefined4 *)(param_3 + 0x48));
    if ((iVar1 != 0) &&
       (iVar1 = FUN_0077687d(0,local_8,param_2,*(undefined4 *)(param_3 + 0x1c),param_4), iVar1 != 0)
       ) {
      if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
        puVar2 = *(undefined4 **)(param_3 + 0x24);
        local_3c = *puVar2;
        local_38 = puVar2[1];
        local_34 = puVar2[2];
        local_30 = puVar2[3];
        local_2c = puVar2[4] & 0xfffffffe | local_2c & 1 | 6;
        puVar2 = &local_3c;
      }
      else {
        puVar2 = *(undefined4 **)(param_3 + 0x24);
      }
      iVar1 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                        (param_1,local_8,puVar2,*(undefined4 *)(param_3 + 0x1c),param_4,
                         *(undefined4 *)(param_3 + 0x44));
      if ((((((iVar1 != 0) && (iVar1 = FUN_00770243(param_1,param_1,local_10), iVar1 != 0)) &&
            ((*(int *)(param_1 + 0xc) == 0 ||
             (iVar1 = FUN_007702eb(param_1,param_1,*(undefined4 *)(param_3 + 0x1c)), iVar1 != 0))))
           && ((iVar1 = FUN_0076fdf3(local_8,param_1,*(undefined4 *)(param_3 + 0x2c),param_4),
               iVar1 != 0 &&
               (iVar1 = FUN_0077687d(0,param_1,local_8,*(undefined4 *)(param_3 + 0x1c),param_4),
               iVar1 != 0)))) &&
          ((*(int *)(param_1 + 0xc) == 0 ||
           (iVar1 = FUN_007702eb(param_1,param_1,*(undefined4 *)(param_3 + 0x1c)), iVar1 != 0)))) &&
         ((iVar1 = FUN_0076fdf3(local_8,param_1,*(undefined4 *)(param_3 + 0x20),param_4), iVar1 != 0
          && (iVar1 = FUN_007702eb(param_1,local_8,local_10), iVar1 != 0)))) {
        if ((*(int *)(param_3 + 0x14) != 0) && (*(int *)(param_3 + 0x10) != 0)) {
          iVar1 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                            (local_c,param_1,*(int *)(param_3 + 0x14),*(int *)(param_3 + 0x10),
                             param_4,*(undefined4 *)(param_3 + 0x40));
          if ((((iVar1 == 0) || (iVar1 = FUN_00770243(local_c,local_c,param_2), iVar1 == 0)) ||
              (iVar1 = FUN_0077687d(0,local_c,local_c,*(undefined4 *)(param_3 + 0x10),param_4),
              iVar1 == 0)) ||
             ((*(int *)(local_c + 0xc) != 0 &&
              (iVar1 = FUN_007702eb(local_c,local_c,*(undefined4 *)(param_3 + 0x10)), iVar1 == 0))))
          goto LAB_0076e71b;
          if (*(int *)(local_c + 4) != 0) {
            if ((*(byte *)(param_3 + 0x3d) & 1) == 0) {
              puVar2 = *(undefined4 **)(param_3 + 0x18);
              local_50 = *puVar2;
              local_4c = puVar2[1];
              local_48 = puVar2[2];
              local_44 = puVar2[3];
              local_40 = puVar2[4] & 0xfffffffe | local_40 & 1 | 6;
              puVar2 = &local_50;
            }
            else {
              puVar2 = *(undefined4 **)(param_3 + 0x18);
            }
            iVar1 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                              (param_1,param_2,puVar2,*(undefined4 *)(param_3 + 0x10),param_4,
                               *(undefined4 *)(param_3 + 0x40));
            if (iVar1 == 0) goto LAB_0076e71b;
          }
        }
        local_14 = 1;
      }
    }
  }
LAB_0076e71b:
  FUN_0076eead(param_4);
  return local_14;
}

