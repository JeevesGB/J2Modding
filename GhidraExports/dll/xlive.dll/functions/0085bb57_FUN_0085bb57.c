// FUN_0085bb57 at 0085bb57

undefined4 * __thiscall
FUN_0085bb57(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[1] = param_3;
  puVar2 = param_5;
  puVar3 = param_1 + 3;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x43] = Ref<class_IRefCounted,class_IRefCounted>::vftable;
  param_1[0x44] = param_5[0x41];
  *(undefined1 *)(param_1 + 0x45) = 0;
  if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x44])(param_1 + 0x45);
  }
  *(undefined1 *)(param_1 + 0x4d) = param_6;
  *(undefined1 *)((int)param_1 + 0x135) = 0;
  return param_1;
}

