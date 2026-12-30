// FUN_0044ec58 at 0044ec58

void __thiscall FUN_0044ec58(void *this,int param_1,undefined4 param_2)

{
  int unaff_EDI;
  
  if (((unaff_EDI != 5) || (*(int *)((int)this + 0xc0) != 0)) &&
     ((unaff_EDI != 4 || (*(int *)((int)this + 0x80) != 0)))) {
    if (unaff_EDI == 5) {
      this = (void *)((int)this + 0xc0);
    }
    else if (unaff_EDI == 4) {
      this = (void *)((int)this + 0x80);
    }
    else if (param_1 == 0) {
      this = (void *)((int)this + 0x40);
    }
    if (*(int *)((int)this + 8) <= unaff_EDI) {
      *(undefined4 *)((int)this + 4) = 1;
      *(int *)((int)this + 8) = unaff_EDI;
      FUN_0040c480((undefined4 *)((int)this + 0xc));
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(&DAT_00775160 + unaff_EDI * 4);
      *(undefined4 *)((int)this + 0x28) = 0;
      *(undefined4 *)((int)this + 0x20) = 0;
      *(undefined4 *)((int)this + 0x24) = param_2;
      *(undefined4 *)((int)this + 0x3c) = 1;
    }
  }
  return;
}

