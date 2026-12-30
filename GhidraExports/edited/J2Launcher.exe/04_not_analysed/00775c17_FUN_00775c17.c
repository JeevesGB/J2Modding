// FUN_00775c17 at 00775c17

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00775c17(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14 [2];
  int *local_c;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_0076ee64(param_3);
  puVar2 = (undefined4 *)FUN_0076ef0b(param_3);
  if (puVar2 != (undefined4 *)0x0) {
    local_c = param_1 + 6;
    piVar1 = param_1 + 1;
    iVar3 = FUN_0076b004(local_c,param_2);
    if (iVar3 != 0) {
      param_1[9] = 0;
      iVar3 = FUN_0076adf8(param_2);
      *param_1 = (iVar3 + 0x1f) / 0x20 << 5;
      param_1[2] = 0;
      param_1[4] = 0;
      iVar3 = FUN_0076b309(piVar1,0x20);
      if (iVar3 != 0) {
        local_14[0] = *(int *)*param_2;
        local_14[1] = 0;
        local_28 = local_14;
        local_24 = (uint)(local_14[0] != 0);
        local_1c = 0;
        local_20 = 2;
        iVar3 = FUN_0076ef55(puVar2,piVar1,&local_28,param_3);
        if ((iVar3 != 0) && (iVar3 = FUN_00773783(puVar2,puVar2,0x20), iVar3 != 0)) {
          if (puVar2[1] == 0) {
            iVar3 = FUN_0076b0cc(puVar2,0xffffffff);
          }
          else {
            iVar3 = FUN_0077317e(puVar2,1);
          }
          if ((iVar3 != 0) && (iVar3 = FUN_0077687d(puVar2,0,puVar2,&local_28,param_3), iVar3 != 0))
          {
            if ((int)puVar2[1] < 1) {
              iVar3 = 0;
            }
            else {
              iVar3 = *(int *)*puVar2;
            }
            param_1[0x10] = iVar3;
            param_1[2] = 0;
            param_1[4] = 0;
            iVar3 = FUN_0076b309(piVar1,*param_1 << 1);
            if ((iVar3 != 0) && (iVar3 = FUN_0077687d(0,piVar1,piVar1,local_c,param_3), iVar3 != 0))
            {
              local_8 = 1;
            }
          }
        }
      }
    }
  }
  FUN_0076eead(param_3);
  return local_8;
}

