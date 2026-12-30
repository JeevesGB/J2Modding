// FUN_0068f570 at 0068f570

void FUN_0068f570(undefined4 param_1)

{
  undefined4 *in_EAX;
  char *pcVar1;
  char cVar2;
  
  in_EAX[1] = &DAT_0073bfb0;
  in_EAX[0x2d] = jet::public_interface::IInterface::vftable;
  in_EAX[0x2e] = 0x4001;
  *in_EAX = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -8;
  *in_EAX = ITextureCombinerElement::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = ITextureCombinerElement::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0xb0;
  in_EAX[0x2a] = 0;
  in_EAX[0x2b] = 0;
  cVar2 = 'b';
  pcVar1 = (char *)(in_EAX + 2);
  do {
    *pcVar1 = cVar2;
    cVar2 = pcVar1[(int)&UNK_0073bb71 - (int)(in_EAX + 2)];
    pcVar1 = pcVar1 + 1;
  } while (cVar2 != '\0');
  *pcVar1 = '\0';
  in_EAX[0x23] = param_1;
  return;
}

