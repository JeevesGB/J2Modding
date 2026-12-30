// FUN_00639c00 at 00639c00

void FUN_00639c00(void)

{
  int iVar1;
  int *in_EAX;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  
  if (DAT_007a0c54 == 0) {
    uVar2 = 0;
  }
  else {
    piVar3 = FUN_0057b870();
    if ((piVar3[1] - *piVar3 & 0xfffffffcU) == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      puVar5 = FUN_0057b870();
      uVar2 = *(undefined4 *)(puVar5[1] + -4);
    }
  }
  *(undefined4 *)(*in_EAX + 8) = uVar2;
  puVar4 = FUN_00574ec0();
  *(uint *)(*in_EAX + 0xc) = (uint)(byte)puVar4[*(int *)(puVar4 + 100)];
  puVar5 = FUN_0063a7f0();
  piVar3 = (int *)puVar5[4];
  if (piVar3 != (int *)(puVar5[6] + -4)) {
    if (piVar3 != (int *)0x0) {
      iVar1 = *in_EAX;
      *piVar3 = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      }
    }
    puVar5[4] = puVar5[4] + 4;
    return;
  }
  FUN_0063aeb0((int)puVar5);
  return;
}

