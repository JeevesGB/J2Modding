// FUN_00586a60 at 00586a60

void __fastcall FUN_00586a60(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  uint uVar3;
  
  iVar1 = param_1[2];
  if (param_1[1] == *param_1 + iVar1 * 0x28) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00587f10(uVar3);
  }
  puVar2 = (undefined4 *)param_1[1];
  param_1[1] = (int)(puVar2 + 10);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *in_EAX;
    puVar2[1] = in_EAX[1];
    puVar2[2] = in_EAX[2];
    puVar2[3] = in_EAX[3];
    puVar2[4] = in_EAX[4];
    puVar2[5] = in_EAX[5];
    FUN_0062da80();
  }
  return;
}

