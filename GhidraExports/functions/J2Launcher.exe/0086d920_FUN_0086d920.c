// FUN_0086d920 at 0086d920

/* WARNING: Instruction at (ram,0x0086d9cb) overlaps instruction at (ram,0x0086d9c7)
    */

char FUN_0086d920(uint param_1,undefined4 *param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,uint param_6,char param_7)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  uint extraout_ECX;
  char *unaff_EDI;
  undefined1 in_CF;
  undefined1 in_SF;
  byte in_TF;
  int unaff_retaddr;
  byte bStack_30;
  char cStack_2c;
  undefined4 uStack_4;
  
                    /* WARNING: Call to offcut address within same function */
  uStack_4 = 0x86d92a;
  cVar5 = func_0x0086d932();
  uVar2 = extraout_ECX;
  if (!(bool)in_CF) {
    *unaff_EDI = cVar5;
    if ((bool)in_SF) goto code_r0x0086d98b;
    *(char *)(unaff_retaddr + -0x7f) = *(char *)(unaff_retaddr + -0x7f) + param_7;
    uVar2 = param_6;
    cVar5 = param_7;
  }
  cStack_2c = cVar5;
  param_6 = uVar2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  bStack_30 = &uStack_4 < (undefined1 *)0x24;
  param_2 = &DAT_0086d900;
  param_4 = param_1;
  if ((in_TF & 1) != 0) {
    param_6 = 0x7be;
  }
code_r0x0086d98b:
  puVar1 = param_2 + 0x9132256;
  bVar4 = (byte)param_6 & 0x1f;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 << bVar4 | param_4 >> 0x20 - bVar4;
  bVar3 = (param_6 & 0x1f) != 0;
  LOCK();
  UNLOCK();
  return cStack_2c + -0x70 +
         (!bVar3 && (bStack_30 & 1) != 0 || bVar3 && (int)(uVar2 << bVar4 - 1) < 0);
}

