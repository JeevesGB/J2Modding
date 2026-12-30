// FUN_005333d0 at 005333d0

void FUN_005333d0(void)

{
  LPVOID *ppv;
  int in_EAX;
  HRESULT HVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  HVar1 = CoInitializeEx((LPVOID)0x0,2);
  if (-1 < HVar1) {
    ppv = (LPVOID *)(in_EAX + 4);
    HVar1 = CoCreateInstance((IID *)&DAT_006e1fb0,(LPUNKNOWN)0x0,3,(IID *)&DAT_006e1f60,ppv);
    if ((((-1 < HVar1) &&
         (iVar2 = (*(code *)**(undefined4 **)*ppv)(*ppv,&DAT_006e1f90,in_EAX + 0xc), -1 < iVar2)) &&
        (iVar2 = (*(code *)**(undefined4 **)*ppv)(*ppv,&DAT_006e1f70,in_EAX + 0x10), -1 < iVar2)) &&
       (iVar2 = (*(code *)**(undefined4 **)*ppv)(*ppv,&DAT_006e1f80,in_EAX + 8), -1 < iVar2)) {
      FUN_00533450(extraout_ECX);
    }
  }
  return;
}

