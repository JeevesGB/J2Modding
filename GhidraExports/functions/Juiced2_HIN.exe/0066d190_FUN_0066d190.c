// FUN_0066d190 at 0066d190

void __fastcall FUN_0066d190(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  uint uVar3;
  
  iVar1 = param_1[2];
  if (param_1[1] == *param_1 + iVar1 * 0x24) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_0066e250(uVar3);
  }
  puVar2 = (undefined4 *)param_1[1];
  param_1[1] = (int)(puVar2 + 9);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *in_EAX;
    puVar2[1] = in_EAX[1];
    puVar2[2] = in_EAX[2];
    puVar2[4] = in_EAX[4];
    iVar1 = in_EAX[8];
    puVar2[8] = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
  }
  return;
}

