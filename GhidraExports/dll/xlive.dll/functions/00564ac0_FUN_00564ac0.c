// FUN_00564ac0 at 00564ac0

void __thiscall FUN_00564ac0(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint local_1c;
  
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0x11c);
    if (param_3 < 0x21) {
      local_1c = param_3;
    }
    else {
      local_1c = 0x20;
    }
    if (*(uint *)(param_1 + 0x118) < local_1c) break;
    *(uint *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) - local_1c;
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) << ((byte)local_1c & 0x1f);
    *param_2 = uVar1 >> (0x20 - (byte)local_1c & 0x1f);
    param_2 = param_2 + 1;
    param_3 = param_3 - local_1c;
    if (param_3 == 0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0096f929();
}

