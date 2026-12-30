// FUN_0053d400 at 0053d400

undefined4 FUN_0053d400(int param_1,undefined4 *param_2)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = in_EAX * 0xa8;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x80) + iVar2);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00540a30(puVar1);
  }
  *param_2 = puVar1;
  puVar1 = (undefined4 *)(in_EAX * 0x4c + *(int *)(param_1 + 0x84));
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[6] = 0x3f800000;
    *(undefined4 **)(*(int *)(param_1 + 0x80) + 0x1c + iVar2) = puVar1;
    return 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x1c + iVar2) = 0;
  return 0;
}

