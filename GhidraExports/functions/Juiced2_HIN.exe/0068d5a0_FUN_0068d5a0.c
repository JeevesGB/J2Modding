// FUN_0068d5a0 at 0068d5a0

void FUN_0068d5a0(undefined8 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  int unaff_ESI;
  
  iVar2 = *(int *)(in_EAX + 4);
  if (iVar2 != *(int *)(unaff_ESI + 0x8f4)) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar2 = *(int *)(unaff_ESI + 0x8f4);
    *(undefined4 *)(unaff_ESI + 0x8f4) = *(undefined4 *)(in_EAX + 4);
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  *(undefined8 *)(unaff_ESI + 0x8c0) = *param_1;
  *(undefined8 *)(unaff_ESI + 0x8c8) = param_1[1];
  *(undefined8 *)(unaff_ESI + 0x8d0) = param_1[2];
  *(undefined8 *)(unaff_ESI + 0x8d8) = param_1[3];
  *(undefined8 *)(unaff_ESI + 0x8e0) = param_1[4];
  *(undefined8 *)(unaff_ESI + 0x8e8) = param_1[5];
  *(undefined4 *)(unaff_ESI + 0x8f8) = param_2;
  return;
}

