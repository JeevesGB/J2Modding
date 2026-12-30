// FUN_009b7d5a at 009b7d5a

void __fastcall FUN_009b7d5a(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0x144) != 0) {
    piVar3 = (int *)(param_1 + 0x44);
    do {
      if (((undefined4 *)*piVar3 != (undefined4 *)0x0) &&
         (iVar1 = (*(code *)**(undefined4 **)*piVar3)(param_1), iVar1 == 0)) {
        *piVar3 = 0;
        *(short *)(param_1 + 0x146) = *(short *)(param_1 + 0x146) + -1;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 2;
    } while (uVar2 < *(ushort *)(param_1 + 0x144));
  }
  return;
}

