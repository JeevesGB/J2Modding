// FUN_00803460 at 00803460

/* WARNING: Instruction at (ram,0x008034a9) overlaps instruction at (ram,0x008034a5)
    */

char * FUN_00803460(void)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  undefined3 uVar11;
  undefined4 *puVar9;
  char *pcVar10;
  uint3 uVar12;
  uint *unaff_ESI;
  uint *unaff_EDI;
  byte in_AF;
  char in_SF;
  char in_OF;
  char *unaff_retaddr;
  int in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_0000001c;
  uint uVar8;
  
  if (in_OF == in_SF) {
                    /* WARNING: Call to offcut address within same function */
    uVar4 = func_0x008035ef();
    out(0xc1,uVar4);
    *(char *)(in_stack_00000014 + 0x481cbd9) =
         *(char *)(in_stack_00000014 + 0x481cbd9) + (char)in_stack_0000001c;
    pcVar10 = (char *)(in_stack_0000001c & 0xffffff49);
    cVar5 = (char)pcVar10;
    *pcVar10 = *pcVar10 + cVar5;
    pcVar7 = (char *)(in_stack_00000010 + -0x74a8001a);
    cVar2 = *pcVar7;
    *pcVar7 = *pcVar7 + cVar5;
    uVar12 = (uint3)((uint)pcVar10 >> 8);
    if (SCARRY1(cVar2,cVar5) == *pcVar7 < '\0') {
      pcVar7 = (char *)CONCAT31(uVar12,cVar5 + -0x79);
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
    }
    else {
      pcVar7 = (char *)((uint)uVar12 << 8);
    }
    return pcVar7;
  }
                    /* WARNING: Call to offcut address within same function */
  iVar6 = func_0x00803477();
  pcVar7 = (char *)(iVar6 + 0x28005d6c + (uint)(*unaff_ESI < *unaff_EDI));
  cVar2 = (char)pcVar7;
  *pcVar7 = *pcVar7 + cVar2;
  puVar1 = unaff_EDI + -0x1e2a36f0;
  uVar8 = *puVar1;
  *(char *)puVar1 = (char)*puVar1 + cVar2;
  if (SCARRY1((char)uVar8,cVar2) == (char)*puVar1 < '\0') {
    in_AF = 9 < (cVar2 + 0x5dU & 0xf) | in_AF;
    uVar8 = CONCAT31((int3)((uint)pcVar7 >> 8),cVar2 + 0x5dU + in_AF * -6) & 0xffffff0f;
    bVar3 = (byte)uVar8;
    pcVar7 = (char *)CONCAT22((short)(uVar8 >> 0x10),
                              CONCAT11((char)((uint)pcVar7 >> 8) - in_AF,bVar3));
    *pcVar7 = *pcVar7 + bVar3;
    puVar1 = unaff_EDI + -0x1e2a36f0;
    uVar8 = *puVar1;
    *(byte *)puVar1 = (char)*puVar1 + bVar3;
    uVar11 = (undefined3)((uint)pcVar7 >> 8);
    if (SCARRY1((char)uVar8,bVar3) != (char)*puVar1 < '\0') {
      puVar9 = (undefined4 *)(CONCAT31(uVar11,bVar3) & 0xffffff64);
      *(char *)((int)unaff_EDI + -0x626fa72a) =
           *(char *)((int)unaff_EDI + -0x626fa72a) + (char)puVar9 + (char)*puVar9;
                    /* WARNING: Call to offcut address within same function */
      func_0x008034cd();
      *(char *)((int)unaff_EDI + 0x3a240485) =
           *(char *)((int)unaff_EDI + 0x3a240485) + (char)((uint)unaff_retaddr >> 8);
      *unaff_retaddr = *unaff_retaddr + (char)unaff_retaddr;
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      return (char *)((uint)unaff_retaddr ^ 0x24);
    }
    pcVar7 = (char *)CONCAT31(uVar11,bVar3 + 0xab + (0x78 < bVar3));
    LOCK();
    UNLOCK();
  }
  return pcVar7;
}

