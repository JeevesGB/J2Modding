// FUN_0056ad90 at 0056ad90

/* WARNING: Instruction at (ram,0x0056ae11) overlaps instruction at (ram,0x0056ae0e)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0056ae67) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffff8 : 0x0056ae8b */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall FUN_0056ad90(int param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  
  if (*(int *)(param_1 + 0x30) != 0) {
                    /* WARNING: Ignoring partial resolution of indirect */
    return CONCAT44(param_2,in_EAX);
  }
  return CONCAT44(param_2,in_EAX);
}

