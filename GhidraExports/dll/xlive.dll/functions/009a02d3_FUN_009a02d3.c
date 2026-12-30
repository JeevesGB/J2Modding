// FUN_009a02d3 at 009a02d3

undefined4 __thiscall FUN_009a02d3(int *param_1,undefined2 *param_2,char param_3)

{
  undefined2 uVar1;
  
  if ((*param_1 != 0) && (param_1[1] + 2U <= (uint)param_1[2])) {
    uVar1 = *(undefined2 *)(param_1[1] + *param_1);
    *param_2 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
    if (param_3 != '\0') {
      param_1[1] = param_1[1] + 2;
    }
    return 1;
  }
  return 0;
}

