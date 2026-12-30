// FUN_004f1775 at 004f1775

void __thiscall
FUN_004f1775(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int *local_bc;
  undefined4 local_b8;
  undefined2 *local_b4;
  undefined2 local_b0 [4];
  undefined4 local_a8;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_bc = param_2;
  if ((param_5 != 0) && (*param_2 == 0)) goto LAB_004f195e;
  local_d8 = 0xffffffff;
  param_1[2] = param_5;
  param_1[1] = param_3;
  local_b0[0] = 0xffff;
  local_a8 = 0;
  local_b4 = (undefined2 *)0x0;
  local_d0 = 0;
  local_d4 = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  local_cc = 0;
  local_b8 = 0;
  iVar1 = FUN_004f1334(param_2 + 1,0x8000);
  if ((-1 < iVar1) && (iVar1 = FUN_004f1248(local_bc + 1,&local_b8,param_1 + 6), -1 < iVar1)) {
    if (param_1[1] != 0) {
      iVar1 = FUN_004f4015(param_4);
      if (iVar1 < 0) goto LAB_004f1950;
      local_b4 = local_b0;
    }
    iVar1 = FUN_004f46a1(param_1[6],local_b4);
    if (-1 < iVar1) {
      if (param_1[2] != 0) {
        iVar1 = *local_bc;
        param_1[0x12] = iVar1;
        iVar1 = iVar1 - *(int *)(param_1[0xf] + 0x34);
        param_1[0x11] = iVar1;
        if (((iVar1 != 0) && (param_1[0x29] != 0)) &&
           (iVar1 = param_1[0x2a] * 0x28 + param_1[0x10],
           iVar2 = *(int *)(iVar1 + 0x14) + param_1[6],
           iVar1 = FUN_004f2519(iVar2,*(int *)(iVar1 + 8) + iVar2,
                                *(undefined4 *)(param_1[0xf] + 0x34),param_1[0x12]), iVar1 < 0))
        goto LAB_004f1950;
      }
      iVar1 = FUN_004f3e9a(local_b4,&local_d8);
      if ((-1 < iVar1) &&
         (((param_1[1] == 0 ||
           ((iVar1 = FUN_004f3ccf(local_b4,local_b8), -1 < iVar1 &&
            (iVar1 = FUN_004f41ab(param_1 + 0x4c,param_1 + 0x5c), -1 < iVar1)))) &&
          (iVar1 = FUN_004f3f5e(), -1 < iVar1)))) {
        FUN_004f2806();
        *param_1 = 1;
      }
    }
  }
LAB_004f1950:
  FUN_004f13d7();
LAB_004f195e:
  FUN_0045228a();
  return;
}

