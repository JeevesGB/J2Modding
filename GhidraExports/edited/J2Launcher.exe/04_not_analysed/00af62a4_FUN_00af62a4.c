// FUN_00af62a4 at 00af62a4

undefined4 FUN_00af62a4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,uint *param_4)

{
  undefined4 uVar1;
  undefined4 in_EAX;
  undefined2 in_CS;
  undefined2 in_FS;
  undefined2 in_GS;
  uint uStack_c;
  
  uVar1 = InterruptDescriptorTableRegister();
  *param_1 = uVar1;
  uVar1 = LocalDescriptorTableRegister();
  *param_2 = uVar1;
  uVar1 = GlobalDescriptorTableRegister();
  *param_3 = uVar1;
  uStack_c = CONCAT22(uStack_c._2_2_,in_CS);
  *param_4 = uStack_c;
  *param_4 = *param_4 & 0xffff;
  uStack_c = CONCAT22(uStack_c._2_2_,in_FS);
  param_4[1] = uStack_c;
  param_4[1] = param_4[1] & 0xffff;
  uStack_c = CONCAT22(uStack_c._2_2_,in_GS);
  param_4[2] = uStack_c;
  param_4[2] = param_4[2] & 0xffff;
  return in_EAX;
}

