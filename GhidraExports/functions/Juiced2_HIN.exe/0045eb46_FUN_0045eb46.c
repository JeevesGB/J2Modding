// FUN_0045eb46 at 0045eb46

void __fastcall FUN_0045eb46(undefined4 param_1,char *param_2)

{
  undefined4 in_EAX;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CCarLoader::vftable;
  unaff_ESI[1] = in_EAX;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  if (param_2 == (char *)0x0) {
    *(undefined1 *)(unaff_ESI + 5) = 0;
  }
  else {
    FUN_005701c0((char *)(unaff_ESI + 5),param_2,0x40);
    *(undefined1 *)((int)unaff_ESI + 0x53) = 0;
  }
  return;
}

