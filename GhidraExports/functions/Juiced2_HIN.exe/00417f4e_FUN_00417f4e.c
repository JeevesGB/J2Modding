// FUN_00417f4e at 00417f4e

void FUN_00417f4e(void)

{
  int iVar1;
  void *this;
  int iVar2;
  int in_EAX;
  int *unaff_EDI;
  
  if (((*unaff_EDI != 8) && (*(int *)(DAT_007a08e8 + 0x428) == 0)) &&
     (*(int *)(DAT_007a08e8 + 0x41c) < 7)) {
    iVar1 = in_EAX * 0x80 + 8 + DAT_007992a4;
    FUN_004098a1(1);
    FUN_004098d0(1);
    iVar2 = DAT_007a08e8;
    unaff_EDI[1] = 0;
    *unaff_EDI = 4;
    FUN_004167e2(*(int *)(iVar2 + 0x3c8),"VP_CONFIG_TWOWAY_VERTICAL");
    iVar2 = DAT_007a08e8;
    *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x6a8) =
         *(int *)(*(int *)(iVar1 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
    this = *(void **)(iVar2 + 0x3a4);
    *(undefined4 *)((int)this + 0x770) = *(undefined4 *)(iVar1 + 0x2c);
    FUN_004152a3(this,"DriverCam_Windshield",0,0,0);
    FUN_005c7fa0(*(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x670) + 0x124),0x41bf);
    FUN_005c7ed0(*(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x670) + 0x124),0x1bf);
  }
  return;
}

