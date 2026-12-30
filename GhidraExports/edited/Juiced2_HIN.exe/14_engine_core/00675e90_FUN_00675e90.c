// FUN_00675e90 at 00675e90

void FUN_00675e90(void)

{
  undefined4 *in_EAX;
  
  in_EAX[1] = 0x4001;
  *in_EAX = IModifyTexture::vftable;
  in_EAX[0x49] = 0;
  in_EAX[0x43] = 0;
  in_EAX[0x44] = 0;
  in_EAX[0x45] = 0x3f800000;
  in_EAX[0x46] = 0x3f800000;
  in_EAX[0x47] = 0;
  in_EAX[0x48] = DAT_007954c4;
  *(undefined1 *)(in_EAX + 2) = 0;
  *(undefined1 *)(in_EAX + 0x12) = 0;
  *(undefined1 *)(in_EAX + 0x22) = 0;
  in_EAX[0x42] = 0;
  return;
}

