// FUN_005ddd00 at 005ddd00

void FUN_005ddd00(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_EAX;
  
  iVar1 = *(int *)(&DAT_007a0d08 + *(int *)(in_EAX + 0x10) * 4);
  if (iVar1 != in_EAX) {
    *(int *)(&DAT_007a0d08 + *(int *)(in_EAX + 0x10) * 4) = in_EAX;
  }
  iVar2 = *(int *)(in_EAX + 0xc);
  puVar5 = *(undefined4 **)(in_EAX + 4);
joined_r0x005ddd2e:
  puVar4 = puVar5;
  iVar2 = iVar2 + -1;
  if (iVar2 < 0) {
    return;
  }
  iVar3 = puVar4[3];
  if (puVar4[5] != 0) {
    FUN_005dd660(param_1);
  }
  puVar5 = (undefined4 *)(iVar3 + (int)puVar4);
  if (iVar1 == in_EAX) goto LAB_005ddd55;
  puVar4[1] = 0;
  puVar4[2] = *puVar4;
  goto LAB_005ddd5d;
LAB_005ddd55:
  if ((uint)puVar4[1] < (uint)puVar4[2]) {
LAB_005ddd5d:
    (**(code **)(*(int *)puVar4[4] + 0x14))();
    puVar4[2] = 0;
    puVar4[1] = 0xffffffff;
  }
  goto joined_r0x005ddd2e;
}

