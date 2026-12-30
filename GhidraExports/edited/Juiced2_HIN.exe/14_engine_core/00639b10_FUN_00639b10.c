// FUN_00639b10 at 00639b10

void FUN_00639b10(void)

{
  int iVar1;
  int *in_EAX;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  if (DAT_007a0c54 == 0) {
    uVar2 = 0;
  }
  else {
    piVar5 = FUN_0057b870();
    if ((piVar5[1] - *piVar5 & 0xfffffffcU) == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      puVar3 = FUN_0057b870();
      uVar2 = *(undefined4 *)(puVar3[1] + -4);
    }
  }
  *(undefined4 *)(*in_EAX + 8) = uVar2;
  puVar4 = FUN_00574ec0();
  *(uint *)(*in_EAX + 0xc) = (uint)(byte)puVar4[*(int *)(puVar4 + 100)];
  piVar5 = FUN_00640c60();
  iVar1 = *in_EAX;
  uVar2 = *(undefined4 *)(*piVar5 + 0x2078);
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  puVar6 = FUN_0063a5d0();
  puVar3 = (undefined4 *)puVar6[4];
  if (puVar3 != (undefined4 *)(puVar6[6] + -8)) {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uVar2;
      puVar3[1] = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      }
    }
    puVar6[4] = puVar6[4] + 8;
    FUN_0059f710();
    return;
  }
  FUN_0063ab70((int)puVar6);
  FUN_0059f710();
  return;
}

