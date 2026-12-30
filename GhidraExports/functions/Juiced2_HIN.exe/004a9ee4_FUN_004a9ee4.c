// FUN_004a9ee4 at 004a9ee4

void FUN_004a9ee4(undefined4 *param_1)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  int unaff_ESI;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iStack_1c;
  int aiStack_18 [3];
  undefined4 local_c;
  
  iVar4 = 0;
  local_c = 0;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x40))();
  if (iVar1 == 0) {
    local_c = (**(code **)(*(int *)*param_1 + 0x38))();
  }
  aiStack_18[0] = *(int *)(in_EAX + 0x4c) - *(int *)(in_EAX + 0x48) >> 2;
  piVar6 = aiStack_18;
  (**(code **)(*(int *)*param_1 + 0x20))(piVar6,4);
  if (0 < unaff_EBX) {
    do {
      FUN_004aeb26(param_1,*(int *)(*(int *)(in_EAX + 0x48) + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < unaff_EBX);
  }
  piVar2 = FUN_00571db0();
  iVar1 = FUN_0056e300(0x44,0x10,0,0,piVar2);
  if (iVar1 == 0) {
    aiStack_18[0] = 0;
  }
  else {
    aiStack_18[0] = FUN_004aea5a(0,0);
  }
  iVar1 = 0;
  if (unaff_EBX != 5 && -1 < 5 - unaff_EBX) {
    do {
      FUN_004aeb26(param_1,aiStack_18[0]);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 5 - unaff_EBX);
  }
  iVar1 = 0;
  if (aiStack_18[0] != 0) {
    FUN_00402486();
  }
  iVar4 = 0;
  iStack_1c = 0;
  if (0 < (int)(*(int *)(in_EAX + 0x6c) - *(int *)(in_EAX + 0x68) & 0xfffffffcU)) {
    piVar2 = *(int **)(in_EAX + 0x68);
    do {
      if ((*(byte *)(*piVar2 + 0x24) & 0x80) != 0) {
        iStack_1c = iStack_1c + 1;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar4 < *(int *)(in_EAX + 0x6c) - *(int *)(in_EAX + 0x68) >> 2);
  }
  (**(code **)(*(int *)*param_1 + 0x20))(&iStack_1c,4);
  if (0 < (int)(*(int *)(in_EAX + 0x6c) - *(int *)(in_EAX + 0x68) & 0xfffffffcU)) {
    do {
      piVar2 = *(int **)(*(int *)(in_EAX + 0x68) + iVar1 * 4);
      if ((*(byte *)(piVar2 + 9) & 0x80) != 0) {
        FUN_004f38e5(param_1,piVar2,1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_EAX + 0x6c) - *(int *)(in_EAX + 0x68) >> 2);
  }
  iVar1 = 0;
  if (unaff_ESI != 0xb && -1 < 0xb - unaff_ESI) {
    do {
      piVar2 = FUN_004f31e4("Char01");
      FUN_004f38e5(param_1,(int *)piVar2[2],1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0xb - unaff_ESI);
  }
  (**(code **)(*(int *)*param_1 + 0x20))(&stack0xffffffd8,4);
  iVar1 = 0;
  if (0 < (int)piVar6) {
    do {
      FUN_0046b632(*(undefined4 **)(*(int *)(in_EAX + 0x78) + iVar1 * 4),param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)piVar6);
  }
  piVar2 = FUN_00571db0();
  puVar5 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar2);
  if (puVar3 != (undefined4 *)0x0) {
    puVar5 = FUN_0046a417(puVar3);
  }
  FUN_0046b3cd(1);
  iVar1 = 0;
  if (piVar6 != (int *)0x14 && -1 < 0x14 - (int)piVar6) {
    do {
      FUN_0046b632(puVar5,param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x14 - (int)piVar6);
  }
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0041bca0();
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x40))();
  if (iVar1 == 0) {
    (**(code **)(*(int *)*param_1 + 0x38))();
    (**(code **)(*(int *)*param_1 + 0x20))(&stack0xffffffd8,4);
  }
  return;
}

