// ATL::CComCritSecLock<class_ATL::CComCriticalSection>::~CComCritSecLock<class_ATL::CComCriticalSection> at 00b31b74

/* Library Function - Single Match
    public: __thiscall ATL::CComCritSecLock<class ATL::CComCriticalSection>::~CComCritSecLock<class
   ATL::CComCriticalSection>(void)
   
   Library: Visual Studio */

void __thiscall
ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
~CComCritSecLock<class_ATL::CComCriticalSection>
          (CComCritSecLock<class_ATL::CComCriticalSection> *this)

{
  if (this[4] != (CComCritSecLock<class_ATL::CComCriticalSection>)0x0) {
    FUN_00b31bd4();
  }
  return;
}

