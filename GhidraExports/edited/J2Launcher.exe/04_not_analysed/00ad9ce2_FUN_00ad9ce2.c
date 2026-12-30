// FUN_00ad9ce2 at 00ad9ce2

undefined8 __fastcall FUN_00ad9ce2(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  int unaff_EBX;
  
  *(undefined4 *)(unaff_EBX + 0x1c) = 0xc;
  puVar1 = *(undefined4 **)(unaff_EBX + 0xc);
  *puVar1 = 0;
  *(undefined2 *)puVar1 = 1;
  puVar1[1] = 0;
  *(undefined2 *)(puVar1 + 1) = 5;
  puVar1[2] = 1;
  return CONCAT44(param_2,in_EAX);
}

