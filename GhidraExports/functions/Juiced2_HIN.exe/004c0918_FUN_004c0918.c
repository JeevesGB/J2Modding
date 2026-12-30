// FUN_004c0918 at 004c0918

void FUN_004c0918(undefined4 *param_1)

{
  int *in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = in_EAX[2];
  if (in_EAX[1] == iVar2 * 0x108 + *in_EAX) {
    uVar1 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    FUN_004c162a(in_EAX,uVar1);
  }
  puVar3 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)(puVar3 + 0x42);
  if (puVar3 != (undefined4 *)0x0) {
    for (iVar2 = 0x42; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

