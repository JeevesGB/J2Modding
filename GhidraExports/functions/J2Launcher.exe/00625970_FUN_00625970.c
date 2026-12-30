// FUN_00625970 at 00625970

/* WARNING: Instruction at (ram,0x00625a04) overlaps instruction at (ram,0x00625a00)
    */
/* WARNING: Removing unreachable block (ram,0x006259cc) */
/* WARNING: Removing unreachable block (ram,0x006259dd) */
/* WARNING: Removing unreachable block (ram,0x00625a52) */

undefined8 __fastcall FUN_00625970(int param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined3 uVar1;
  byte in_TF;
  undefined1 auStack_2c [28];
  
  if ((in_TF & 1) != 0) {
    param_1 = 0x7be;
  }
  uVar1 = (undefined3)((uint)in_EAX >> 8);
  if (auStack_2c < (undefined1 *)0xffffffe0) {
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return CONCAT44(param_2,CONCAT31(uVar1,*(undefined1 *)(param_1 + 0x2d)));
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44(param_2,CONCAT31(uVar1,*(undefined1 *)(param_1 + 0x2d)));
}

