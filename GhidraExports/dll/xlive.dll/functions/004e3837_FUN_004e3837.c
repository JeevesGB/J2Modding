// FUN_004e3837 at 004e3837

undefined4 __thiscall FUN_004e3837(int *param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  
  if ((uint)(param_1[2] - param_1[3]) < (uint)(param_3 * 2)) {
    uVar2 = 0x8007007a;
  }
  else {
    puVar3 = (undefined2 *)(*param_1 + param_1[3]);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      if (param_1[4] != 0) {
        uVar1 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
      }
      *puVar3 = uVar1;
      param_1[3] = param_1[3] + 2;
      puVar3 = puVar3 + 1;
    }
    uVar2 = 0;
  }
  return uVar2;
}

