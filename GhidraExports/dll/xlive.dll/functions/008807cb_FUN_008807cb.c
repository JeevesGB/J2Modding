// FUN_008807cb at 008807cb

void __thiscall
FUN_008807cb(int *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined1 local_44 [8];
  undefined1 local_3c [36];
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  param_1[0x18] = 2;
  iVar1 = FUN_00980e98(*(undefined1 *)(DAT_00a7900c + 0x6b8),local_44);
  if (iVar1 == 0) {
    iVar1 = FUN_008800b0(3,3,param_4,param_5,param_6,0,0,0);
    if (iVar1 != 0) goto LAB_008808c1;
    iVar1 = FUN_00981f9d(param_1[0x11],0x581,8,local_44,0);
    if (iVar1 != 0) goto LAB_008808c1;
    iVar1 = FUN_00981f9d(param_1[0x11],0x883,0x24,local_3c,0);
    if (iVar1 != 0) goto LAB_008808c1;
    iVar1 = FUN_00981f9d(param_1[0x11],0x884,0x10,local_18,0);
    if (iVar1 != 0) goto LAB_008808c1;
    piVar2 = param_1 + 1;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar2 = 0;
      piVar2 = piVar2 + 1;
    }
    iVar1 = FUN_00976fff(*(undefined1 *)(DAT_00a7900c + 0x6b8),param_3,param_2,0,param_1[0x11],
                         param_1 + 1);
    if (iVar1 != 0) goto LAB_008808c1;
  }
  else {
LAB_008808c1:
    if (iVar1 != 0x3e5) {
      (**(code **)(*param_1 + 0x1c))(0xb2);
      goto LAB_008808e0;
    }
  }
  FUN_0087ff4a(0,0);
LAB_008808e0:
  FUN_0045228a();
  return;
}

