// FUN_00581ec0 at 00581ec0

void __fastcall FUN_00581ec0(int param_1)

{
  undefined2 *in_EAX;
  undefined1 local_14 [2];
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  if (in_EAX != *(undefined2 **)(param_1 + 0x5dc)) {
    *(undefined4 *)(in_EAX + 2) = 8;
    local_10 = *(undefined2 *)(param_1 + 0x10);
    local_4 = *in_EAX;
    local_e = 0xffff;
    local_c = 0xffff;
    local_12 = 0;
    local_8 = 0xd;
    FUN_00585b30(param_1,(int)local_14,0x14,1);
  }
  return;
}

