// FUN_0099a305 at 0099a305

void __thiscall FUN_0099a305(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == '\x01') {
    puVar2 = (undefined4 *)(param_1 + 0x14);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}

