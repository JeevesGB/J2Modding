// FUN_00974faf at 00974faf

undefined4 FUN_00974faf(ushort *param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  
  puVar1 = param_1 + param_2;
  if (param_1 < puVar1) {
    do {
      uVar2 = *param_1;
      if (uVar2 == 0) break;
      if (((uVar2 < 0x30) || (0x39 < uVar2)) && ((uVar2 < 0x61 || (0x66 < uVar2)))) {
        if (uVar2 < 0x41) {
          return 0;
        }
        if (0x46 < uVar2) {
          return 0;
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < puVar1);
    if (param_1 < puVar1) {
      return 1;
    }
  }
  return 0;
}

