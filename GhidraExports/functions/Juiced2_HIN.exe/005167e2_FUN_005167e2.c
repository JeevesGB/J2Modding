// FUN_005167e2 at 005167e2

void __fastcall FUN_005167e2(undefined4 param_1)

{
  int *unaff_ESI;
  
  if ((undefined4 *)*unaff_ESI != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*unaff_ESI)(1,param_1);
  }
  if ((undefined4 *)unaff_ESI[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_ESI[1])(1);
  }
  FUN_00401333(0x14,10,&LAB_0051f526);
  FUN_00401333(8,0x14,&LAB_0051f526);
  FUN_0056e3b0((int)unaff_ESI);
  return;
}

