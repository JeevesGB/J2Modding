// FUN_009306f2 at 009306f2

undefined4 FUN_009306f2(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (puVar1 = *(uint **)(param_1 + 0x1c), puVar1 == (uint *)0x0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *puVar1 = -(uint)(puVar1[3] != 0) & 7;
    FUN_0093522f(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_1,0);
    uVar2 = 0;
  }
  return uVar2;
}

