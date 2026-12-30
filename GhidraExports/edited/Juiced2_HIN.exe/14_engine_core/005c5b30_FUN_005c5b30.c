// FUN_005c5b30 at 005c5b30

undefined4 FUN_005c5b30(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *in_EAX;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined1 local_48 [4];
  char local_44 [4];
  undefined1 local_40 [56];
  int iStack_8;
  int *piStack_4;
  
  iVar2 = -(int)in_EAX;
  do {
    cVar1 = *in_EAX;
    in_EAX[(int)(local_44 + iVar2)] = cVar1;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  puVar3 = (undefined4 *)(local_48 + 3);
  do {
    puVar4 = puVar3;
    puVar3 = (undefined4 *)((int)puVar4 + 1);
  } while (*(char *)((int)puVar4 + 1) != '\0');
  *(undefined4 *)((int)puVar4 + 1) = 0x746c642e;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  piVar7 = (int *)0x0;
  local_48 = (undefined1  [4])0x0;
  piVar5 = (int *)(*(code *)**(undefined4 **)*param_2)(&param_2,local_44,0);
  if (*piVar5 != 0) {
    InterlockedIncrement((LONG *)(*piVar5 + 4));
    piVar7 = (int *)*piVar5;
  }
  if (piStack_4 != (int *)0x0) {
    uVar6 = InterlockedDecrement(piStack_4 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piStack_4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piVar7 == (int *)0x0) {
    if (*(int *)(iStack_8 + 0x74) != 0) {
      FUN_005b2440();
      *(undefined4 *)(iStack_8 + 0x74) = 0;
    }
  }
  else {
    FUN_005b2480((int *)(iStack_8 + 0x74),(undefined4 *)&stack0xffffffac,
                 *(undefined4 *)(iStack_8 + 0xc));
  }
  DAT_007a0cb4 = DAT_007a0cb4 + 1;
  if (piVar7 != (int *)0x0) {
    uVar6 = InterlockedDecrement(piVar7 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 1;
}

