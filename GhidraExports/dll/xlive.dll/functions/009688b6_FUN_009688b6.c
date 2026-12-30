// FUN_009688b6 at 009688b6

undefined4 FUN_009688b6(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 1;
  do {
    if (param_3 < param_2) {
      *param_4 = iVar3;
      return 1;
    }
    uVar1 = (uint)*(ushort *)(param_1 + param_3 * 2);
    uVar2 = uVar1 - 0x30;
    if (9 < uVar2) {
      if (uVar1 - 0x41 < 6) {
        uVar2 = uVar1 - 0x37;
      }
      else {
        if (5 < uVar1 - 0x61) {
          return 0;
        }
        uVar2 = uVar1 - 0x57;
      }
    }
    iVar3 = iVar3 + uVar2 * iVar4;
    iVar4 = iVar4 << 4;
    param_3 = param_3 + -1;
  } while( true );
}

