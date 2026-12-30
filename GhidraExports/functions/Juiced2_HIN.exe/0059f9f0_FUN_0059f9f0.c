// FUN_0059f9f0 at 0059f9f0

/* WARNING: Removing unreachable block (ram,0x0059faf9) */
/* WARNING: Removing unreachable block (ram,0x0059fa91) */
/* WARNING: Removing unreachable block (ram,0x0059fac9) */
/* WARNING: Removing unreachable block (ram,0x0059fb2b) */

void FUN_0059f9f0(void)

{
  undefined4 *in_EAX;
  uint uVar1;
  
  FUN_005b6030(0,0);
  *in_EAX = jet::public_interface::IModel::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IModel::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x168;
  in_EAX[0x4b] = 0;
  uVar1 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
  in_EAX[0x4d] = 0;
  in_EAX[0x53] = 0x3f800000;
  in_EAX[0x52] = 0;
  in_EAX[0x54] = 0;
  in_EAX[0x56] = 0;
  in_EAX[0x55] = 0;
  in_EAX[0x57] = 0;
  in_EAX[0x59] = 0;
  in_EAX[0x4e] = (float)(uVar1 >> 0x10 & 0x7fff) * 3.0517578e-05;
  uVar1 = uVar1 * 0x343fd + 0x269ec3;
  in_EAX[0x4f] = (float)(uVar1 >> 0x10 & 0x7fff) * 3.0517578e-05;
  uVar1 = uVar1 * 0x343fd + 0x269ec3;
  in_EAX[0x50] = (float)(uVar1 >> 0x10 & 0x7fff) * 3.0517578e-05;
  DAT_0076b4a8 = uVar1 * 0x343fd + 0x269ec3;
  in_EAX[0x51] = (float)(DAT_0076b4a8 >> 0x10 & 0x7fff) * 3.0517578e-05;
  return;
}

