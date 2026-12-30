// FUN_009704a0 at 009704a0

void __fastcall FUN_009704a0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x538) != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x53c);
    do {
      FUN_009b269f(*puVar1);
      *puVar1 = 0;
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x538));
  }
  *(undefined4 *)(param_1 + 0x538) = 0;
  iVar2 = 0x24;
  puVar1 = (undefined4 *)(param_1 + 0x274);
  do {
    *puVar1 = 1;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

