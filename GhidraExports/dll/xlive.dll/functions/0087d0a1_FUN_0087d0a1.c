// FUN_0087d0a1 at 0087d0a1

void __thiscall FUN_0087d0a1(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 local_108 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == *(int *)(*(int *)(param_1 + 0x24) + 4)) {
    if (((*(ushort *)(param_1 + 0x52e0) == 0) || (*param_3 < 0)) ||
       ((int)(uint)*(ushort *)(param_1 + 0x52e0) <= *param_3)) {
      puVar2 = &DAT_00402c3c;
    }
    else {
      uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xb5);
      FUN_005433dd(local_108,0x80,uVar1,*param_3 + 1,*(undefined2 *)(param_1 + 0x52e0));
      puVar2 = local_108;
    }
    FUN_00883e75(*(undefined4 *)(param_1 + 0x2c),puVar2);
  }
  FUN_0045228a();
  return;
}

