// FUN_0053e760 at 0053e760

void __fastcall FUN_0053e760(int *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *in_EAX;
  uint uVar3;
  
  iVar1 = param_1[2];
  if (param_1[1] == iVar1 * 0x30 + *param_1) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_0053e8a0(uVar3);
  }
  puVar2 = (undefined8 *)param_1[1];
  param_1[1] = (int)(puVar2 + 6);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = *in_EAX;
    puVar2[1] = in_EAX[1];
    puVar2[2] = in_EAX[2];
    puVar2[3] = in_EAX[3];
    FUN_0053e820((int *)(in_EAX + 4));
  }
  return;
}

