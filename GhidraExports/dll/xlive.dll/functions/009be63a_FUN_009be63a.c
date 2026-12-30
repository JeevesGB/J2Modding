// FUN_009be63a at 009be63a

bool FUN_009be63a(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  undefined4 unaff_EBX;
  bool bVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  if (in_EAX == 0) {
    in_EAX = -0x7fffffff;
  }
  iVar3 = ASN1BEREncExplicitTag(unaff_EBX,in_EAX,&local_c);
  if ((iVar3 == 0) || (iVar3 = ASN1BEREncExplicitTag(unaff_EBX,0x10,&local_8), iVar3 == 0)) {
    bVar5 = false;
  }
  else {
    for (param_1 = (undefined4 *)*param_1; param_1 != (undefined4 *)0x0;
        param_1 = (undefined4 *)*param_1) {
      pcVar2 = (char *)param_1[1];
      pcVar4 = pcVar2;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      iVar3 = ASN1BEREncCharString(unaff_EBX,0x1b,(int)pcVar4 - (int)(pcVar2 + 1),pcVar2);
      if (iVar3 == 0) goto LAB_009be6ac;
    }
    iVar3 = ASN1BEREncEndOfContents(unaff_EBX,local_8);
    if (iVar3 == 0) {
LAB_009be6ac:
      bVar5 = false;
    }
    else {
      iVar3 = ASN1BEREncEndOfContents(unaff_EBX,local_c);
      bVar5 = iVar3 != 0;
    }
  }
  return bVar5;
}

