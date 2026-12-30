// FUN_00401148 at 00401148

void __fastcall FUN_00401148(undefined4 *param_1)

{
  int in_EAX;
  
  *param_1 = *(undefined4 *)
              ((uint)(*(uint *)(in_EAX + 0xc4) < *(uint *)(in_EAX + 200)) * 0x30 + 0x70 + in_EAX);
  param_1[1] = *(undefined4 *)
                ((uint)(*(uint *)(in_EAX + 0xc4) < *(uint *)(in_EAX + 200)) * 0x30 + 0x80 + in_EAX);
  param_1[2] = *(undefined4 *)
                ((uint)(*(uint *)(in_EAX + 0xc4) < *(uint *)(in_EAX + 200)) * 0x30 + 0x90 + in_EAX);
  return;
}

