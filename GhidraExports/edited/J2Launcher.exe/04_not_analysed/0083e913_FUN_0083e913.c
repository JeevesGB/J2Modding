// FUN_0083e913 at 0083e913

/* WARNING: Instruction at (ram,0x0083e9a1) overlaps instruction at (ram,0x0083e99d)
    */

void __fastcall FUN_0083e913(byte param_1)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  int in_EAX;
  uint unaff_EBX;
  int unaff_EBP;
  byte in_TF;
  
  LOCK();
  UNLOCK();
  if ((in_TF & 1) != 0) {
    param_1 = 0xbe;
  }
  puVar1 = (uint *)(unaff_EBP + 0x244c8958);
  bVar4 = param_1 & 0x1f;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 << bVar4 | unaff_EBX >> 0x20 - bVar4;
  bVar3 = (param_1 & 0x1f) != 0;
  *(char *)(in_EAX + 0x1c245489) =
       *(char *)(in_EAX + 0x1c245489) + -0x20 +
       (!bVar3 && &stack0xfffffff8 < (undefined1 *)0x20 || bVar3 && (int)(uVar2 << bVar4 - 1) < 0);
  LOCK();
  UNLOCK();
  return;
}

