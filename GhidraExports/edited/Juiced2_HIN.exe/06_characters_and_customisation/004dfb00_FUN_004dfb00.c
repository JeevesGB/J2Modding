// FUN_004dfb00 at 004dfb00

void FUN_004dfb00(void)

{
  int *in_EAX;
  int iVar1;
  int *unaff_ESI;
  
  FUN_004e024e();
  FUN_004e010a(in_EAX,(unaff_ESI[1] - *unaff_ESI) / 0x28);
  for (iVar1 = *unaff_ESI; iVar1 != unaff_ESI[1]; iVar1 = iVar1 + 0x28) {
    FUN_004dfabc();
  }
  return;
}

