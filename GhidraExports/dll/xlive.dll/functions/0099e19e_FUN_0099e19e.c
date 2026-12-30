// FUN_0099e19e at 0099e19e

int __thiscall FUN_0099e19e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  iVar1 = *(int *)(*param_1 + 4);
  uVar3 = *(uint *)(iVar1 + 0xc);
  if (*(char *)((int)param_1 + 5) != '\0') {
    uVar3 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  }
  uVar4 = *(uint *)(iVar1 + 8);
  if (*(char *)((int)param_1 + 5) != '\0') {
    uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  }
  if ((uVar3 < uVar4) || (iVar1 = FUN_0099e381(*(int *)(iVar1 + 8) + 0x200), -1 < iVar1)) {
    local_10 = FUN_0099dfa1(param_4);
    local_c = param_4;
    iVar1 = *(int *)(*param_1 + 4);
    uVar2 = FUN_0099d9d2(param_2,&local_10);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    iVar1 = (**(code **)(*(int *)*param_1 + 0xc))
                      (((int *)*param_1)[2] + local_10,param_3,param_4,local_8);
    if (-1 < iVar1) {
      if (*(char *)((int)param_1 + 6) != '\0') {
        iVar1 = FUN_0099d5b3();
      }
      if (-1 < iVar1) {
        return iVar1;
      }
    }
    FUN_0099d745();
  }
  else {
    iVar1 = -0x7ff8ef26;
  }
  return iVar1;
}

