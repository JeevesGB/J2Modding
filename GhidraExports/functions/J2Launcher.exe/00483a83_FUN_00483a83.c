// FUN_00483a83 at 00483a83

/* WARNING: Instruction at (ram,0x00483ae6) overlaps instruction at (ram,0x00483ae3)
    */
/* WARNING: Removing unreachable block (ram,0x00483aab) */

undefined8
FUN_00483a83(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,uint param_7)

{
  char *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  
  cVar2 = in(1);
  pcVar1 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  *pcVar1 = *pcVar1 + cVar2;
  if ((param_7 & 0x40) != 0 || ((param_7 & 0x800) != 0) != ((param_7 & 0x80) != 0)) {
    return CONCAT44(param_4,param_3);
  }
  return CONCAT44(param_4,param_3);
}

