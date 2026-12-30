// FUN_00586ed0 at 00586ed0

void FUN_00586ed0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x160 + *in_EAX) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00588950(uVar3);
  }
  puVar2 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 0x58);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00587650(puVar2,param_1);
  }
  return;
}

