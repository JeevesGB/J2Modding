// FUN_00614438 at 00614438

/* WARNING: Instruction at (ram,0x00614487) overlaps instruction at (ram,0x00614486)
    */
/* WARNING: Removing unreachable block (ram,0x00614480) */
/* WARNING: Removing unreachable block (ram,0x00614488) */
/* WARNING: Removing unreachable block (ram,0x00614487) */

char * __fastcall FUN_00614438(char *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  uint in_EAX;
  char *pcVar4;
  byte unaff_BH;
  bool bVar5;
  
  pcVar4 = (char *)(in_EAX & 0xffffff14);
  pbVar1 = (byte *)(param_2 + 0x2444c775);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + unaff_BH;
  bVar5 = SCARRY1(DAT_89000200,unaff_BH);
  cVar3 = DAT_89000200 + unaff_BH;
  DAT_89000200 = cVar3 + CARRY1(bVar2,unaff_BH);
  if ((bVar5 != SCARRY1(cVar3,CARRY1(bVar2,unaff_BH))) != DAT_89000200 < '\0') {
    *pcVar4 = *pcVar4 + (char)pcVar4;
  }
  *param_1 = *param_1 + -0x41;
  return s_PA_REQUEST_GET_INIT_GRACE_00c6f900;
}

