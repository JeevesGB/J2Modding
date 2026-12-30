// FUN_00880f8a at 00880f8a

int __thiscall
FUN_00880f8a(int *param_1,void *param_2,uint param_3,void *param_4,uint param_5,undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int local_8;
  
  uVar1 = param_3;
  local_8 = 0xe;
  if ((param_3 < 0x1fffffff) && (param_5 < 0x3fffffff)) {
    (**(code **)(*param_1 + 0x10))();
    FUN_0088034b();
    pvVar3 = (void *)FUN_00543191(-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 8));
    param_1[0x11] = (int)pvVar3;
    memcpy(pvVar3,param_2,uVar1 << 3);
    pvVar3 = (void *)FUN_00543191(-(uint)((int)((ulonglong)param_5 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)param_5 * 4));
    uVar2 = param_5;
    param_1[0x12] = (int)pvVar3;
    memcpy(pvVar3,param_4,param_5 << 2);
    if ((param_1[0x11] == 0) || (param_1[0x12] == 0)) goto LAB_008810c1;
    param_3 = 0;
    local_8 = FUN_00548659(0xfffe07d1,*(undefined1 *)(DAT_00a7900c + 0x6b8),uVar1,param_1[0x11],
                           uVar2,param_1[0x12],&param_3,0,0);
    if (local_8 == 0x7a) {
      if (param_3 == 0) goto LAB_008810c1;
      iVar4 = FUN_00543191(param_3);
      param_1[0x13] = iVar4;
      if (iVar4 == 0) goto LAB_008810c1;
      local_8 = FUN_0054819e(0xfffe07d1,*(undefined1 *)(DAT_00a7900c + 0x6b8),uVar1,param_1[0x11],
                             param_5,param_1[0x12],param_6,&param_3,iVar4,param_1 + 1);
    }
  }
  else {
    local_8 = 0x57;
  }
  if ((local_8 == 0) || (local_8 == 0x3e5)) {
    FUN_0087ff4a(0,0);
    return local_8;
  }
LAB_008810c1:
  (**(code **)(*param_1 + 0x1c))(0x5b);
  return local_8;
}

