// FUN_009cdc98 at 009cdc98

undefined4 __thiscall FUN_009cdc98(int *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if ((uint)(param_1[2] - param_1[3]) < 2) {
    uVar2 = 0x80004005;
  }
  else {
    uVar1 = *(undefined2 *)(param_1[3] + *param_1);
    *param_2 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
    param_1[3] = param_1[3] + 2;
    uVar2 = 0;
  }
  return uVar2;
}

