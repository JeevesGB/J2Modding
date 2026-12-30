// FUN_005c6740 at 005c6740

int * __thiscall FUN_005c6740(void *this,int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float local_8;
  int local_4;
  
  piVar1 = param_2;
  iVar2 = *(int *)(*param_2 + 0x24);
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
  }
  iVar3 = *(int *)(iVar2 + 0x148 + (uint)(*(uint *)(iVar2 + 0x150) < *(uint *)(iVar2 + 0x154)) * 4);
  local_4 = 0;
  local_8 = 0.0;
  if (iVar3 == 0) {
    local_4 = *(int *)(iVar2 + 0x128 +
                      (uint)(*(uint *)(iVar2 + 0x130) < *(uint *)(iVar2 + 0x134)) * 4);
  }
  else {
    if (iVar3 == 1) {
      local_4 = *(int *)(iVar2 + 0x128 +
                        (uint)(*(uint *)(iVar2 + 0x130) < *(uint *)(iVar2 + 0x134)) * 4);
      goto LAB_005c6800;
    }
    if (iVar3 != 2) goto LAB_005c6800;
  }
  local_8 = *(float *)(iVar2 + 0x138 +
                      (uint)(*(uint *)(iVar2 + 0x140) < *(uint *)(iVar2 + 0x144)) * 4);
LAB_005c6800:
  FUN_005d0680((int *)&param_2);
  *(undefined8 *)(param_2 + 0xb) = *(undefined8 *)(iVar2 + 0x2c);
  *(undefined8 *)(param_2 + 0xd) = *(undefined8 *)(iVar2 + 0x34);
  *(undefined8 *)(param_2 + 0xf) = *(undefined8 *)(iVar2 + 0x3c);
  *(undefined8 *)(param_2 + 0x11) = *(undefined8 *)(iVar2 + 0x44);
  *(undefined8 *)(param_2 + 0x13) = *(undefined8 *)(iVar2 + 0x4c);
  *(undefined8 *)(param_2 + 0x15) = *(undefined8 *)(iVar2 + 0x54);
  FUN_005b64f0();
  FUN_005b69d0((undefined8 *)
               ((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + iVar2 + 100));
  FUN_005b0500(param_2,local_4,local_8,
               *(undefined4 *)
                (iVar2 + 0x148 + (uint)(*(uint *)(iVar2 + 0x150) < *(uint *)(iVar2 + 0x154)) * 4));
  FUN_005b0690(param_2,*(undefined4 *)
                        (iVar2 + 0x1e4 +
                        (uint)(*(uint *)(iVar2 + 0x1ec) < *(uint *)(iVar2 + 0x1f0)) * 4));
  FUN_005b06e0(param_2,*(undefined4 *)
                        (iVar2 + 500 +
                        (uint)(*(uint *)(iVar2 + 0x1fc) < *(uint *)(iVar2 + 0x200)) * 4));
  iVar3 = param_3;
  if (param_3 == 0) {
    iVar3 = *piVar1 + 0x135;
  }
  (**(code **)(*(int *)this + 0x5c))(param_1,&param_2,iVar3);
  iVar3 = *piVar1;
  *(undefined4 *)(*param_1 + 0x30) = *(undefined4 *)(iVar3 + 0x30);
  *(undefined4 *)(*param_1 + 0x34) = *(undefined4 *)(iVar3 + 0x34);
  *(undefined4 *)(*param_1 + 0x38) = *(undefined4 *)(iVar3 + 0x38);
  *(undefined4 *)(*param_1 + 0x3c) = *(undefined4 *)(iVar3 + 0x3c);
  *(undefined4 *)(*param_1 + 0x50) = *(undefined4 *)(iVar3 + 0x50);
  *(undefined4 *)(*param_1 + 0xbc) = *(undefined4 *)(iVar3 + 0xbc);
  *(undefined4 *)(*param_1 + 0xc0) = *(undefined4 *)(iVar3 + 0xc0);
  *(undefined4 *)(*param_1 + 0xc4) = *(undefined4 *)(iVar3 + 0xc4);
  *(undefined4 *)(*param_1 + 0x5c) = *(undefined4 *)(iVar3 + 0x5c);
  *(undefined4 *)(*param_1 + 0x60) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)(*param_1 + 100) = *(undefined4 *)(iVar3 + 100);
  *(undefined4 *)(*param_1 + 0x68) = *(undefined4 *)(iVar3 + 0x68);
  *(undefined4 *)(*param_1 + 0x70) = *(undefined4 *)(iVar3 + 0x70);
  *(undefined4 *)(*param_1 + 0x74) = *(undefined4 *)(iVar3 + 0x74);
  *(undefined4 *)(*param_1 + 0x78) = *(undefined4 *)(iVar3 + 0x78);
  *(undefined4 *)(*param_1 + 0x7c) = *(undefined4 *)(iVar3 + 0x74);
  *(undefined4 *)(*param_1 + 0x80) = *(undefined4 *)(iVar3 + 0x78);
  *(undefined4 *)(*param_1 + 0x10c) = *(undefined4 *)(iVar3 + 0x10c);
  *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)(iVar3 + 0x2c);
  FUN_005ccbb0((int *)(*piVar1 + 0x158));
  if (local_4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

