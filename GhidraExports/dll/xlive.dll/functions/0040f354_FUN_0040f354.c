// FUN_0040f354 at 0040f354

void __fastcall FUN_0040f354(undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  int unaff_EBX;
  undefined2 in_ES;
  int in_GS_OFFSET;
  
  *(undefined2 *)
   (in_GS_OFFSET +
   (uint)CONCAT11((byte)((uint)param_2 >> 8) >> 1,(char)param_2) * 0x40000 + -0x4a + in_EAX * 2) =
       in_ES;
  *(char *)(unaff_EBX + 2) = (char)unaff_EBX;
  (*(code *)(in_EAX & 0x82b32e2b))();
  return;
}

