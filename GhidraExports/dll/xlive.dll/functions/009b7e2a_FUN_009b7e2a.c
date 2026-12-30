// FUN_009b7e2a at 009b7e2a

void __thiscall FUN_009b7e2a(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 0x144) != 0) {
    piVar2 = (int *)(param_1 + 0x44);
    do {
      if (*piVar2 != 0) {
        (**(code **)(*(int *)*piVar2 + 0xc))(param_1,param_2);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 2;
    } while (uVar1 < *(ushort *)(param_1 + 0x144));
  }
  *(undefined2 *)(param_1 + 0x146) = 0;
  return;
}

