// FUN_0063f760 at 0063f760

void __fastcall FUN_0063f760(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int in_EAX;
  int *unaff_ESI;
  undefined4 local_4;
  
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    local_4 = uVar1;
    if (*unaff_ESI != 0) {
      local_4._3_1_ = (undefined1)((uint)uVar1 >> 0x18);
      local_4._2_1_ = (undefined1)((uint)uVar1 >> 0x10);
      local_4._1_1_ = (undefined1)((uint)uVar1 >> 8);
      uVar2 = local_4._1_1_;
      local_4._0_2_ = CONCAT11(local_4._2_1_,local_4._3_1_);
      local_4 = CONCAT13((char)uVar1,CONCAT12(uVar2,(undefined2)local_4));
    }
    (**(code **)(*(int *)unaff_ESI[1] + 0x20))(&local_4,4);
  }
  return;
}

