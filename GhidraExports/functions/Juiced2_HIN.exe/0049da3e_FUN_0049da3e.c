// FUN_0049da3e at 0049da3e

undefined4 * __fastcall FUN_0049da3e(undefined4 *param_1)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 4;
  iVar2 = 0x40;
  do {
    *(undefined1 *)puVar1 = *(undefined1 *)(((int)in_EAX - (int)param_1) + (int)puVar1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[3] = in_EAX[3];
  param_1[1] = in_EAX[1];
  *param_1 = *in_EAX;
  param_1[2] = in_EAX[2];
  FUN_0049daed((int *)in_EAX[0x14],0,1);
  FUN_0049da8b((undefined4 *)in_EAX[0x15],0);
  return param_1;
}

